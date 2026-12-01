# Pruebas y validación — Fuga Cero

## Evidencia disponible
La presentación **Final Presentación (1).pdf**, diapositiva 3, resume **dos encuestas a una muestra indicada de 15 jardineros** de los edificios A, B, E y F de la universidad. Estos son datos **reportados en la presentación del equipo**; no se adjuntaron respuestas individuales ni formularios originales en este repositorio.

### Resultados reportados de la encuesta
| Indicador | Resultado presentado |
|---|---:|
| Dificultad para localizar exactamente fugas | 7/15 |
| Demora de 2 horas o más en detectar una fuga | 10/15 |
| Identificación de mangueras de riego como foco principal | 7/15 |
| Creen que un sistema de monitoreo facilitaría su trabajo | 13/15 |
| Consideran útil Fuga Cero | 14/15 |
| Valoran adaptabilidad a mangueras y tuberías | 15/15 |
| Valoran bajo costo y accesibilidad | 15/15 |
| Estarían dispuestos a utilizarlo | 12/15 |
| Recomendarían implementarlo en otros edificios | 13/15 |

Los resultados expresan opiniones declaradas por encuestados, **no demuestran por sí solos** una eficacia de detección de fugas.

## Pruebas técnicas reportadas
La diapositiva 9 de la misma presentación menciona **24 mediciones durante las pruebas**, pero no incluye la tabla completa, valores originales, método de medición ni comparación con un patrón de referencia. Por eso **no se calcula aquí precisión, tasa de aciertos, ahorro de litros ni tiempo de detección real**.

El código disponible toma pulsos del YF-S201, presenta caudal, tiempo y consumo acumulado, y evalúa umbrales provisionales:
- **20 segundos de flujo continuo**.
- **3 L/min superados aproximadamente 3 segundos**.

Estos números son **configuración de software**, no resultados de validación.

## Protocolo recomendado para validar
1. Usar un recipiente graduado y registrar el volumen real circulado.
2. Comparar volumen real vs. volumen estimado por Arduino, en varios caudales.
3. Simular condiciones normales y fugas controladas; medir tiempos hasta aviso.
4. Registrar alertas correctas, falsos positivos y casos no detectados.
5. Adjuntar la tabla de resultados, fotos, fecha, condiciones y criterios de evaluación.

## Documentación que falta adjuntar
- Formularios/respuestas originales de las encuestas.
- Registro de las 24 mediciones y su interpretación.
- Fotografías o videos identificados por ensayo.
- Calibración verificada del sensor.
