# Código fuente — Fuga Cero

## Propósito
Este directorio contiene el programa del prototipo Fuga Cero, desarrollado para Taller de Diseño en Ingeniería (TEI201), Universidad Adolfo Ibáñez.

Archivo principal: [`FugaCero.ino`](FugaCero.ino). Está escrito para **Arduino Uno R3** en el entorno Arduino IDE.

## Componentes y conexiones definidas en el programa

| Componente | Conexión o función |
|---|---|
| Sensor de caudal YF-S201 | Señal al pin digital D2 (interrupción) |
| LED de alerta | Pin digital D9 |
| Pantalla LCD 16×2 con módulo I2C | Dirección I2C `0x27`; SDA en A4 y SCL en A5 del Arduino Uno |
| Arduino Uno R3 | Procesa los pulsos del sensor y controla la salida |

Se requieren además las conexiones de alimentación y tierra adecuadas. La conexión física debe verificarse con el montaje real. El programa de esta versión **no controla un buzzer ni implementa comunicación con Python**.

## Librerías
- `Wire.h` (comunicación I2C, incluida habitualmente en el entorno Arduino).
- `LiquidCrystal_I2C.h` (pantalla LCD; instalar una versión compatible con `lcd.init()`).

## Funcionamiento
1. En `setup()` se inicia la comunicación serial a **9600 baudios**, se configuran los pines, se inicializa la LCD y se activa la interrupción del sensor.
2. Cada segundo aproximadamente, el programa cuenta los pulsos acumulados y calcula el **caudal** en L/min y el **volumen acumulado** en litros.
3. Registra el tiempo de flujo continuo, tolerando breves pausas sin pulsos antes de marcar el flujo como detenido.
4. Evalúa dos condiciones de alerta: **flujo continuo de al menos 20 segundos** o **caudal superior a 3 L/min durante aproximadamente 3 segundos**.
5. Si se cumple alguna condición, enciende el LED y muestra el motivo de alerta en la LCD. En estado normal, la pantalla alterna cada dos segundos entre caudal/tiempo y consumo/estado.
6. Envía las mediciones y alertas al Monitor Serie.

### Parámetros iniciales
- `pulsosPorLitro = 450.0`: valor aproximado para el YF-S201; requiere calibración experimental.
- `limiteTiempo = 20000`: 20 segundos.
- `limiteCaudal = 3.0`: 3 L/min.
- `Serial.begin(9600)`: configurar Monitor Serie a 9600 baudios.

**Importante:** una alerta indica una condición potencialmente anormal, no confirma por sí sola una fuga. Los umbrales se escogieron para el prototipo y necesitan validación antes de una instalación real.

## Cómo ejecutarlo
1. Abrir `FugaCero.ino` en Arduino IDE.
2. Seleccionar **Arduino Uno** y el puerto correspondiente.
3. Verificar que esté disponible la librería `LiquidCrystal_I2C`.
4. Compilar y cargar el programa.
5. Abrir el Monitor Serie a **9600 baudios** y comprobar la lectura del caudal, el tiempo y el consumo. Verificar también la LCD y el LED en el prototipo físico.

## Validación y limitaciones
El código implementa medición y lógica de alerta; por sí solo no demuestra su precisión, su tasa de aciertos ni la validación con usuarios. Es necesario documentar pruebas de caudal conocido, falsas alarmas, tiempos de detección y condiciones reales en la carpeta `pruebas/`.

### Mejoras previstas
- Calibrar los pulsos por litro.
- Definir umbrales de alerta a partir de mediciones reales y del uso habitual.
- Ensayar distintas condiciones y duraciones de flujo.
- Mejorar la protección del montaje y evaluar métodos adicionales de notificación.
