# Pruebas y validación — Fuga Cero

## Estado de las evidencias
**Advertencia sobre encuestas:** en el historial de Discord compartido por el equipo (mensaje del 28/10/2026, 17:22) se indica explícitamente que la muestra de 15 jardineros y los resultados de aceptación de esa propuesta de diapositivas eran **«simulados para ilustrar la presentación»** y debían reemplazarse por respuestas reales. Las diapositivas posteriores muestran cifras de encuestas, pero hasta recibir formularios, respuestas originales o una confirmación documentada **no pueden considerarse datos empíricos verificados**.

### Cifras que aparecen en las presentaciones, pendientes de acreditar
- 10/15 demoraría dos horas o más en detectar una fuga.
- 14/15 consideraría útil Fuga Cero.
- Otras proporciones sobre localización de fugas, adaptabilidad, disposición a usarlo y mantenimiento.

**Estas cifras se mantienen únicamente como contenido de presentación pendiente de verificación; no se presentan como respuestas efectivamente recolectadas.** No utilizarlas para afirmar validación con usuarios sin fuente primaria.

## Pruebas técnicas
La presentación final menciona **24 mediciones**. El historial de Discord pegado por el equipo también reproduce esa afirmación, pero no incluye tabla, valores, metodología ni archivos de resultados. **No está verificado que las 24 mediciones hayan sido efectuadas.** No se declaran tasas de acierto, precisión ni litros ahorrados.

El código disponible implementa lectura de pulsos YF-S201, visualización de caudal, tiempo y consumo y dos umbrales de posible anomalía:
- Flujo continuo de al menos 20 segundos.
- Caudal mayor a 3 L/min durante aproximadamente 3 segundos.

Estas son condiciones programadas, **no resultados de pruebas**.

## Cómo validar
1. Conservar respuestas reales o aclarar explícitamente que las encuestas fueron simuladas.
2. Registrar ensayos identificados por fecha, condición, caudal medido, volumen real, volumen indicado y resultado de alerta.
3. Comparar valores reales con estimaciones del sensor y documentar errores.
4. Comprobar falsas alarmas y fugas no detectadas con diversos patrones de uso.
5. Adjuntar evidencia del montaje físico y las mediciones originales.

## Pendientes
- Confirmación respaldada de encuestas reales y sus formularios, si existen.
- Archivo con las 24 mediciones o aclaración de que se trata de una cifra ilustrativa.
- Fotografías/video de los ensayos técnicos.
- Calibración experimental y criterios de aceptación.
