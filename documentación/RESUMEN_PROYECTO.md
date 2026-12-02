# Resumen documental — Fuga Cero

**Curso:** Taller de Diseño en Ingeniería, TEI201 — Grupo 2, Universidad Adolfo Ibáñez.

**Integrantes:** Juan Zepeda, Joaquín Bruce, Antonio Valenzuela, Gaspar Calatayud y Santiago Inda.

**ODS:** 6 — Agua limpia y saneamiento.

## Necesidad abordada
El equipo propone facilitar la detección temprana de posibles fugas en instalaciones universitarias y sistemas de riego, reduciendo la necesidad de revisiones manuales y el desperdicio potencial de agua.

**Estado de la investigación con usuarios:** el historial de Discord (28/10/2026, 17:22) reconoce que una encuesta ilustrativa a 15 jardineros y sus resultados eran **simulados**. Las presentaciones posteriores contienen cifras, pero no se aportaron formularios ni respuestas originales que permitan confirmar que se reemplazaron las simulaciones por datos de campo. Se documentan como **no verificados**, no como hallazgos reales. Véase `pruebas/RESUMEN_VALIDACION.md`.

## Solución programada
Arduino Uno R3 con sensor YF-S201, pantalla LCD 16×2 I2C y LED de alerta. El programa `software/src/FugaCero.ino` calcula caudal, tiempo y consumo acumulado. Sus criterios iniciales de alerta son flujo continuo de 20 segundos o caudal mayor a 3 L/min durante aproximadamente 3 segundos. Una alerta no demuestra automáticamente una fuga.

## Material aportado
- Presentaciones de la idea, prototipos y evolución del diseño.
- Miro con fotografías de etapas, diseño 3D y planificación.
- Código Arduino actualizado con LCD y LED.
- Mención de 24 mediciones técnicas en diapositivas, sin registros originales que permitan verificar su ejecución.
- Historial de Discord con archivos y referencias a prototipos y a un script Python para **generar geometría en Fusion 360**, que no equivale a un sistema Python de comunicación serial.

**Advertencia sobre imágenes:** el tablero Miro rotula una imagen del «producto final» como creada con IA; no debe tomarse como evidencia de una prueba física.

## Pendientes de verificación y mejora
1. Fotografías reales y archivo CAD editable de Fusion 360.
2. Comprobantes de resultados de pruebas y mediciones, incluyendo calibración del sensor.
3. Aclarar con el equipo cuáles datos de encuesta y medición son reales y cuáles ilustrativos.
4. Verificar si existió un programa Python de lectura serial distinto al script de modelado 3D.
5. Ensayar umbrales de detección y evaluar falsas alarmas.

**Nota:** 1.440 L/día para un flujo constante de 1 L/min es un ejemplo matemático, no una medición de pérdidas en la UAI.
