# Pruebas y validación — Fuga Cero

## Qué puede documentarse con certeza
El código disponible permite estimar caudal, tiempo de circulación y consumo acumulado a partir de un sensor YF-S201, y activar una alerta con un LED.

Los criterios configurados son:
- Flujo continuo de **20 segundos**.
- Caudal mayor a **3 L/min** durante aproximadamente **3 segundos**.

Son **umbrales programados**, no mediciones ni pruebas de precisión.

## Datos que requieren respaldo
En las presentaciones del proyecto se mencionan encuestas y **24 mediciones**. Los formularios, registros individuales y tabla de mediciones no están disponibles en la documentación revisada. Por esta razón, **no se publican cifras de encuesta ni conclusiones cuantitativas de validación**.

La implementación de un prototipo y su efectividad para detectar fugas son cuestiones distintas: demostrar la eficacia requiere ensayos reproducibles.

## Evidencia necesaria para validar
1. Medición de volumen real con recipiente graduado.
2. Comparación con el volumen y caudal estimados por Arduino.
3. Ensayos con flujo habitual y con fugas simuladas de distinta magnitud.
4. Registro de alertas, falsos positivos y fallos de detección.
5. Fotos o videos originales de cada ensayo y resultados tabulados.

## Estado
**Documentación de ensayos cuantitativos pendiente.** No se declara precisión, ahorro de agua, porcentaje de éxito ni validación de usuarios sin resultados verificables.
