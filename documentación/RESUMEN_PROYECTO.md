# Resumen documental — Fuga Cero

**Curso:** Taller de Diseño en Ingeniería, TEI201 — Grupo 2, Universidad Adolfo Ibáñez.

**Integrantes:** Juan Zepeda, Joaquín Bruce, Antonio Valenzuela, Gaspar Calatayud y Santiago Inda.

**ODS:** 6 — Agua limpia y saneamiento.

## Necesidad identificada
El proyecto aborda la detección tardía de posibles fugas en instalaciones universitarias y de riego, que genera desperdicio de agua y demanda revisiones manuales.

La presentación final resume encuestas atribuidas a 15 jardineros de edificios A, B, E y F. Por ejemplo, 10/15 reportaron demoras de dos horas o más para detectar algunas fugas y 14/15 consideran útil la propuesta. Consultar `pruebas/RESUMEN_VALIDACION.md` para el detalle y sus limitaciones.

## Propuesta
Un sensor YF-S201 mide el paso de agua; un Arduino Uno R3 calcula caudal, tiempo de flujo y volumen acumulado; una pantalla LCD I2C visualiza información y un LED indica alertas según umbrales del programa.

El código disponible evalúa dos condiciones iniciales: flujo continuo de 20 segundos y caudal sobre 3 L/min durante aproximadamente 3 segundos. Estas condiciones son señales de posible anomalía, **no una confirmación automática de fuga**.

## Evidencia aportada
- Presentaciones del grupo sobre problema, solución, maqueta y evolución del prototipo.
- Diseño CAD mostrado en diapositivas.
- Código Arduino para pantalla LCD y LED.
- Diapositiva que reporta 24 mediciones técnicas, pendientes de adjuntar con registros originales.

## Riesgos y próximos pasos
1. Calibrar el sensor frente a volúmenes conocidos.
2. Ajustar umbrales a distintos patrones de uso y medir falsas alarmas.
3. Comprobar montaje y resistencia ambiental.
4. Evaluar una instalación piloto y documentar pruebas reproducibles.

**Importante:** el cálculo de 1.440 L perdidos en un día para una fuga constante de 1 L/min es un ejemplo aritmético, no una medición hecha en la UAI. Los valores de precios comparativos presentados en diapositivas no están aquí verificados con cotizaciones actuales.
