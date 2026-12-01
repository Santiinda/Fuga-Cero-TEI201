# Hardware de Fuga Cero

## Prototipo y versiones
El proyecto comenzó con una maqueta demostrativa que representaba una sección de tubería, un sensor de flujo y una caja de control. Se desarrolló también un montaje físico con Arduino y sensor conectado a tuberías. La presentación final incluye fotografías de una versión encapsulada con LCD e indicadores. **No todas las versiones incluyen los mismos componentes**.

## Componentes documentados
| Componente | Función | Evidencia / observación |
|---|---|---|
| Arduino Uno R3 | Procesar pulsos y ejecutar la lógica de detección | Código `software/src/FugaCero.ino` |
| Sensor YF-S201 | Medir paso de agua mediante pulsos | Código y presentaciones |
| LCD 16×2 I2C | Mostrar caudal, tiempo, consumo y alertas | Código actualizado; dirección `0x27` |
| LED de alerta | Señalizar condición detectada | Salida D9 del código |
| Tubería / manguera y adaptadores | Conducir agua por el sensor | Fotografías de las presentaciones |
| Caja de protección | Organizar y proteger los componentes | Fotografías de la presentación final |

### Pines definidos en la última versión del programa
- Sensor: señal a **D2**, con interrupción por flanco descendente.
- LED de alerta: **D9**.
- LCD I2C: **SDA A4**, **SCL A5** en Arduino Uno.
- Conectar alimentación y GND según las especificaciones de cada módulo y comprobar el montaje físico.

**No consta en la última versión del código:** control de buzzer, conexión Wi-Fi/Bluetooth ni transmisión a Python. Las diapositivas pueden describir una etapa adicional, pero para documentarla como implementada hace falta su código o una prueba reproducible.

## Materiales / costos
Los precios vistos inicialmente para algunos componentes eran referencias de compra, no una lista final de costos pagados. Antes de declarar un costo total definitivo se deben adjuntar las boletas o un listado de materiales con cantidades y valores verificados.

## Pendientes
- Fotografías originales del prototipo y esquema eléctrico final.
- Lista de materiales con cantidades y proveedores reales.
- Verificar la alimentación, protección ante humedad y conexiones eléctricas.
