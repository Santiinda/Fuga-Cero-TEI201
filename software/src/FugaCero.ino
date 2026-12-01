#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Configuracion de pantalla LCD I2C
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Pines
const int sensor = 2;
const int led = 9;

volatile unsigned long pulsos = 0;

unsigned long ultimaMedicion = 0;
unsigned long inicioFlujo = 0;
unsigned long inicioCaudalAlto = 0;
unsigned long inicioSinFlujo = 0;
unsigned long ultimaPantalla = 0;

float caudal = 0;
float litros = 0;

bool flujoActivo = false;
bool alertaTiempo = false;
bool alertaCaudal = false;

bool pagina = false;

// Limites para detectar posibles fugas
const unsigned long limiteTiempo = 20000;
const float limiteCaudal = 3.0;

// Calibracion aproximada del YF-S201
const float pulsosPorLitro = 450.0;

// Contar pulsos del sensor
void contarPulso() {
  pulsos++;
}

// Funcion para mostrar informacion en LCD
void mostrarLinea(int fila, String mensaje) {
  lcd.setCursor(0, fila);

  if (mensaje.length() > 16) {
    mensaje = mensaje.substring(0, 16);
  }

  lcd.print(mensaje);

  for (int i = mensaje.length(); i < 16; i++) {
    lcd.print(" ");
  }
}

// Actualizar pantalla LCD
void actualizarPantalla(unsigned long tiempo) {

  // Mostrar alerta cuando se detecte una posible fuga
  if (alertaTiempo || alertaCaudal) {

    if (alertaTiempo && alertaCaudal) {
      mostrarLinea(0, "ALERTA: MULTIPLE");
    }
    else if (alertaTiempo) {
      mostrarLinea(0, "ALERTA: TIEMPO");
    }
    else {
      mostrarLinea(0, "ALERTA: CAUDAL");
    }

    String datos = "Q:" + String(caudal, 2) +
                   "L/m T:" + String(tiempo) + "s";

    mostrarLinea(1, datos);
  }

  // Primera pagina: caudal y tiempo
  else if (!pagina) {

    mostrarLinea(0, "CAUDAL: " +
                  String(caudal, 2) + " L/m");

    mostrarLinea(1, "TIEMPO: " +
                  String(tiempo) + " s");
  }

  // Segunda pagina: consumo acumulado
  else {

    mostrarLinea(0, "CONSUMO: " +
                  String(litros, 3) + "L");

    mostrarLinea(1, "ESTADO: NORMAL");
  }
}

void setup() {

  Serial.begin(9600);

  pinMode(sensor, INPUT_PULLUP);
  pinMode(led, OUTPUT);

  digitalWrite(led, LOW);

  // Iniciar pantalla LCD
  lcd.init();
  lcd.backlight();

  mostrarLinea(0, "FUGA CERO");
  mostrarLinea(1, "Iniciando...");

  // Activar interrupcion del sensor
  attachInterrupt(
    digitalPinToInterrupt(sensor),
    contarPulso,
    FALLING
  );

  Serial.println("FUGA CERO INICIADO");

  ultimaMedicion = millis();
  ultimaPantalla = millis();
}

void loop() {

  unsigned long ahora = millis();
  unsigned long intervalo = ahora - ultimaMedicion;

  if (intervalo >= 1000) {

    // Obtener pulsos del sensor
    noInterrupts();
    unsigned long cuenta = pulsos;
    pulsos = 0;
    interrupts();

    // Calcular caudal y litros acumulados
    caudal = cuenta * 60000.0 /
             (pulsosPorLitro * intervalo);

    litros += (float)cuenta / pulsosPorLitro;

    // Detectar flujo continuo
    if (cuenta > 0) {

      inicioSinFlujo = 0;

      if (!flujoActivo) {
        flujoActivo = true;
        inicioFlujo = ahora;
      }
    }

    else if (flujoActivo) {

      if (inicioSinFlujo == 0) {
        inicioSinFlujo = ahora;
      }

      if (ahora - inicioSinFlujo >= 2000) {
        flujoActivo = false;
      }
    }

    // Calcular tiempo de flujo
    unsigned long tiempo = 0;

    if (flujoActivo) {
      tiempo = (ahora - inicioFlujo) / 1000;
    }

    // Alerta por tiempo
    alertaTiempo = flujoActivo &&
      (ahora - inicioFlujo >= limiteTiempo);

    // Alerta por caudal elevado
    if (caudal > limiteCaudal) {

      if (inicioCaudalAlto == 0) {
        inicioCaudalAlto = ahora;
      }

      alertaCaudal =
        (ahora - inicioCaudalAlto >= 3000);
    }

    else {
      inicioCaudalAlto = 0;
      alertaCaudal = false;
    }

    // Encender LED si existe una alerta
    bool alarma = alertaTiempo || alertaCaudal;

    digitalWrite(led, alarma ? HIGH : LOW);

    // Cambiar pagina cada 2 segundos
    if (ahora - ultimaPantalla >= 2000) {

      pagina = !pagina;
      ultimaPantalla = ahora;
    }

    // Actualizar LCD
    actualizarPantalla(tiempo);

    // Mostrar datos en monitor serial
    Serial.print("Caudal: ");
    Serial.print(caudal, 2);
    Serial.print(" L/min");

    Serial.print(" | Tiempo: ");
    Serial.print(tiempo);
    Serial.print(" s");

    Serial.print(" | Consumo: ");
    Serial.print(litros, 3);
    Serial.print(" L");

    if (alertaTiempo) {
      Serial.print(" | ALERTA POR TIEMPO");
    }

    if (alertaCaudal) {
      Serial.print(" | ALERTA POR CAUDAL");
    }

    Serial.println();

    ultimaMedicion = ahora;
  }
}
