# Iteraciones — Fuga Cero

Esta sección registra la evolución del proyecto sin utilizar indicadores de ejemplo como si fueran resultados medidos.

## Etapas identificadas

| Etapa | Evidencia disponible | Cambio principal |
|---|---|---|
| Concepto y maqueta | Presentaciones y tablero Miro | Representación de tubería, sensor y unidad de control |
| Prototipo con Arduino | Código inicial y material visual | Lectura de pulsos, cálculo de caudal, tiempo y consumo |
| Versión con LCD | Código `software/src/FugaCero.ino` | Visualización en pantalla LCD I2C y aviso mediante LED |

## Evolución técnica
El código inicial incorporaba un buzzer; el archivo actualizado disponible conserva el LED e incorpora una pantalla LCD. Esta comparación describe el **código aportado** y no constituye prueba de la ejecución de todas las configuraciones físicas.

El diseño de una carcasa y las pruebas con tuberías aparecen en las presentaciones y en el tablero Miro. Para demostrar fabricación o resultados concretos se requieren fotos y registros originales.

## Decisiones y mejoras pendientes
- Calibrar el YF-S201 mediante volúmenes conocidos.
- Ajustar umbrales para distintos usos del agua.
- Mejorar la protección física de la electrónica.
- Registrar pruebas técnicas y resultados antes de declarar precisión o eficacia.

Más contexto en [EVOLUCION_PROTOTIPO.md](EVOLUCION_PROTOTIPO.md).

**Nota:** no se asignan fechas exactas, porcentajes de mejora, satisfacción de usuarios o tasas de error sin documentación comprobable.
