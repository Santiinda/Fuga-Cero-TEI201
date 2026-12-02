# Software — Fuga Cero

## Programa utilizado
El código principal está en [`src/FugaCero.ino`](src/FugaCero.ino), para **Arduino Uno R3**, desarrollado en Arduino IDE.

## Dependencias
- `Wire.h`, para comunicación I2C.
- `LiquidCrystal_I2C.h`, para el módulo LCD 16×2 compatible con `lcd.init()`.

## Puesta en marcha
1. Abrir el archivo `src/FugaCero.ino` en Arduino IDE.
2. Instalar una librería `LiquidCrystal_I2C` compatible, si no está disponible.
3. Seleccionar la placa **Arduino Uno** y el puerto correcto.
4. Compilar y cargar el programa.
5. Abrir el Monitor Serie a **9600 baudios**.

## Operación
El programa cuenta pulsos del YF-S201 aproximadamente cada segundo, calcula caudal en L/min y consumo en litros, y muestra lecturas en la pantalla LCD. El LED se activa ante una condición de alerta.

**Parámetros del código actual:**
- Calibración inicial: 450 pulsos por litro.
- Flujo continuo durante 20 segundos.
- Caudal mayor a 3 L/min durante aproximadamente 3 segundos.

Estos valores son parámetros iniciales, no resultados de validación experimental.

El funcionamiento detallado y las conexiones se explican en [`src/README.md`](src/README.md).

**Alcance:** en este programa no hay conexión Wi-Fi, API, Bluetooth ni integración con Python. Las referencias en presentaciones a otros desarrollos no se consideran implementadas sin sus archivos correspondientes.
