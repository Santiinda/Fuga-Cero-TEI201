# Pruebas y validación — Fuga Cero

## Encuestas presentadas por el equipo
En la **presentación final** de Fuga Cero se exponen resultados de encuestas a **15 jardineros** de los edificios A, B, E y F de la Universidad Adolfo Ibáñez. Según la confirmación del equipo, corresponden a la investigación realizada para el proyecto.

### Resultados expuestos en la presentación final

| Indicador | Resultado presentado |
|---|---:|
| Dificultad para localizar exactamente fugas | 7 de 15 |
| Demora de 2 horas o más en detectar una fuga | 10 de 15 |
| Identificación de mangueras de riego como foco principal | 7 de 15 |
| Consideran que un sistema de monitoreo facilitaría su trabajo | 13 de 15 |
| Consideran útil Fuga Cero | 14 de 15 |
| Valoran la adaptabilidad a mangueras y tuberías | 15 de 15 |
| Valoran el bajo costo y la accesibilidad | 15 de 15 |
| Estarían dispuestos a utilizarlo | 12 de 15 |
| Recomendarían implementarlo en otros edificios | 13 de 15 |

Estas cifras se registran como **resultados comunicados por el equipo en la presentación final**.

## Evaluación del sistema

La versión documentada integra un sensor de flujo YF-S201, Arduino Uno R3, una pantalla LCD y un indicador LED.

El código permite:
- Calcular caudal en litros por minuto.
- Registrar el tiempo de flujo continuo.
- Estimar el consumo acumulado en litros.
- Mostrar las lecturas en la pantalla LCD.
- Encender un LED y mostrar un aviso cuando se activa una condición de alerta.

### Condiciones de alerta configuradas
- Flujo continuo durante **20 segundos**.
- Caudal mayor a **3 L/min** durante aproximadamente **3 segundos**.

Estos criterios permiten señalar posibles anomalías del flujo. Por sí solos no establecen la precisión del sensor ni confirman que exista una fuga.
