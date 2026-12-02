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

Estas cifras se registran como **resultados comunicados por el equipo en la presentación final**. La presentación resume los resultados; los formularios o respuestas individuales pueden adjuntarse como evidencia complementaria cuando estén disponibles.

## Pruebas técnicas
La presentación final informa la realización de **24 mediciones** durante las pruebas del proyecto. El equipo desarrolló una versión con sensor YF-S201, Arduino Uno, pantalla LCD y LED.

El código documentado permite:
- Medir el caudal en litros por minuto.
- Calcular el volumen acumulado en litros.
- Registrar el tiempo de flujo continuo.
- Señalizar posibles anomalías mediante un LED y mensajes en LCD.

### Condiciones de alerta configuradas
- Flujo continuo durante **20 segundos**.
- Caudal mayor a **3 L/min** durante aproximadamente **3 segundos**.

Estas condiciones son parámetros del programa; no representan por sí solas porcentajes de exactitud.

## Mejoras identificadas
- Calibrar el sensor con volúmenes conocidos.
- Comparar mediciones del sistema con referencias.
- Probar fugas controladas de distinta magnitud.
- Evaluar falsas alertas y reforzar protección del montaje.

## Evidencia complementaria
Se pueden adjuntar los registros originales de las 24 mediciones, fotografías de ensayos y formularios de encuesta para aumentar la trazabilidad de los resultados presentados. No se asignan porcentajes de precisión ni ahorro de agua que la presentación no proporcione.
