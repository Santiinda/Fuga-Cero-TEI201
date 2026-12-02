# Hardware — Fuga Cero

El prototipo utiliza un **Arduino Uno R3**, un sensor de flujo **YF-S201**, una **pantalla LCD 16×2 I2C** y un **LED de alerta**. Para el montaje se emplearon elementos de tubería y conexiones hidráulicas.

## Conexiones definidas en el código disponible

| Elemento | Conexión |
|---|---|
| YF-S201 (señal) | Arduino D2 |
| LED de alerta | Arduino D9 |
| LCD I2C (SDA/SCL) | Arduino A4/A5 |
| LCD I2C (dirección) | 0x27 |

La alimentación, resistencia del LED y disposición física de cables deben verificarse en el montaje real. No se publica un diagrama eléctrico definitivo ni un consumo de energía no medido.

## Función de los componentes

- **YF-S201:** entrega pulsos según el paso de agua.
- **Arduino Uno R3:** estima caudal y volumen y evalúa dos criterios de posible fuga.
- **LCD:** muestra caudal, tiempo, consumo y alertas.
- **LED:** indica que se activó una condición de alerta.

La descripción del sistema está ampliada en [INVENTARIO_FUGA_CERO.md](INVENTARIO_FUGA_CERO.md).

## Evidencia pendiente
Fotografías originales y verificables del montaje físico, diagrama de conexiones y lista de materiales efectivamente utilizados con sus cantidades. No se agregan valores de alimentación, costo ni dimensiones que no hayan sido confirmados.
