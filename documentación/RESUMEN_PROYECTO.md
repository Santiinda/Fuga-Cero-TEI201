# Resumen del proyecto — Fuga Cero

**Curso:** Taller de Diseño en Ingeniería (TEI201), grupo 2, Universidad Adolfo Ibáñez.

**Equipo:** Juan Zepeda, Joaquín Bruce, Antonio Valenzuela, Gaspar Calatayud y Santiago Inda.

**ODS relacionado:** ODS 6 — Agua limpia y saneamiento.

## Problema
Las fugas de agua en instalaciones de riego y tuberías pueden pasar desapercibidas, lo que dificulta su detección y puede generar desperdicio de agua.

## Solución
Se diseñó un sistema de monitoreo con sensor de flujo YF-S201 y Arduino Uno R3. El programa disponible calcula caudal, tiempo de flujo y volumen acumulado; muestra los datos en una LCD 16×2 y enciende un LED cuando se cumple una condición programada de posible anomalía.

El código configura dos condiciones iniciales: 20 segundos de flujo continuo o caudal mayor a 3 L/min durante aproximadamente 3 segundos. Una alerta no prueba por sí misma que haya una fuga.

## Desarrollo documentado
- Maqueta y representaciones del prototipo.
- Diseño 3D mostrado en el material de presentación.
- Código Arduino y su versión con LCD.
- Registro visual de etapas en el tablero Miro.

## Validación
Las presentaciones contienen menciones a encuestas y pruebas técnicas, pero faltan los registros originales para corroborar cifras y resultados. Por ello, esta documentación no reproduce números no verificables ni declara eficacia cuantificada.

## Próximos pasos
- Adjuntar archivo de Fusion 360, fotos originales y conexiones verificadas.
- Calibrar el sensor y documentar pruebas con datos reales.
- Evaluar condiciones que causen falsas alertas y ajustar criterios de detección.

El repositorio reúne el desarrollo disponible del prototipo y distingue las características del código de las mejoras futuras.
