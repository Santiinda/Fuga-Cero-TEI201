# Evolución del proyecto Fuga Cero

## Etapas documentadas
**1. Problema y concepto.** El grupo plantea la necesidad de detectar fugas de agua de forma temprana en instalaciones universitarias, con atención a redes y mangueras de riego.

**2. Maqueta no funcional.** Se presentó una representación a escala de una tubería, sensor y caja con indicadores. Esta versión servía para comunicar la arquitectura, no para realizar mediciones.

**3. Diseño CAD.** Una presentación muestra un modelo de caja para Arduino y un tramo de tubería; otra incluye un render conceptual. Se debe distinguir el archivo CAD del grupo de una ilustración conceptual.

**4. Montaje físico con Arduino y YF-S201.** Se conectó un sensor a un tramo de tubería y se programó la lectura del caudal, el tiempo de flujo y el consumo acumulado mediante el Monitor Serie.

**5. Versión con pantalla LCD I2C.** El código más reciente disponible (`software/src/FugaCero.ino`) incorpora pantalla LCD 16×2, LED de alerta y criterios por tiempo y por caudal. La presentación final también muestra fotografías de una versión con caja y pantalla.

## Aprendizajes y ajustes
- Es necesario **calibrar** el sensor: 450 pulsos/litro es una aproximación inicial.
- Los umbrales fijos pueden provocar falsas alarmas cuando hay usos normales intensivos o prolongados.
- La caja debe proteger conexiones y electrónica frente a humedad.
- Conviene comprobar con datos reales la adaptabilidad a otros diámetros de tubería.

## Próxima iteración propuesta
Validar umbrales frente a consumo habitual, documentar pruebas cuantitativas y ensayar una instalación piloto controlada.

**Nota:** esta cronología se elaboró a partir del material compartido y las versiones del código. No se han atribuido fechas, resultados de precisión ni aprobación de usuarios a etapas para las que no existe evidencia verificable.
