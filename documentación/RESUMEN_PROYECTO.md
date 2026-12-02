# Resumen del proyecto — Fuga Cero

**Curso:** Taller de Diseño en Ingeniería (TEI201), grupo 2, Universidad Adolfo Ibáñez.

**Equipo:** Juan Zepeda, Joaquín Bruce, Antonio Valenzuela, Gaspar Calatayud y Santiago Inda.

**ODS relacionado:** ODS 6 — Agua limpia y saneamiento.

## Problema
Las fugas en instalaciones de riego y tuberías pueden pasar desapercibidas durante períodos prolongados, generar desperdicio de agua y dificultar las labores de mantenimiento.

## Investigación del problema
La presentación final del equipo presenta encuestas a **15 jardineros** de los edificios A, B, E y F de la universidad. Entre los resultados expuestos, **10 de 15** señalan demoras de dos horas o más en detectar fugas y **14 de 15** consideran útil Fuga Cero. El equipo confirma que los resultados de la presentación final corresponden a la investigación del proyecto. El detalle se encuentra en `pruebas/RESUMEN_VALIDACION.md`.

## Solución
Se desarrolló un sistema de monitoreo con sensor de flujo YF-S201 y Arduino Uno R3. El programa disponible calcula caudal, tiempo de flujo y volumen acumulado, muestra datos en una pantalla LCD 16×2 y activa un LED ante posibles anomalías.

El código configura alertas por 20 segundos de flujo continuo o por caudal mayor a 3 L/min durante aproximadamente 3 segundos. Una alerta indica una posible anomalía, no confirma por sí misma una fuga.

## Desarrollo
- Maqueta y representaciones del prototipo.
- Diseño 3D mostrado en los materiales del proyecto.
- Código Arduino, incluyendo versión con LCD.
- Tablero Miro que documenta etapas de diseño.
- **24 mediciones** reportadas en la presentación final como parte de las pruebas del equipo.

## Evaluación y mejoras
La investigación con usuarios y las mediciones se describen con las cifras presentadas por el equipo, sin atribuir tasas de precisión no informadas. Las próximas mejoras contemplan calibración del sensor, pruebas con distintos caudales y refuerzo de la protección del montaje.

La documentación técnica detallada está organizada en las carpetas de hardware, software, iteraciones y pruebas.
