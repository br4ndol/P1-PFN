# Universidad Católica Nordestana
**Asignatura:** Programación 1  
**Docente:** Prof. Gregory Suárez  

---

# Investigación y desarrollo de una aplicación de nómina en C

* **Tipo:** Práctica final (Equipos de exactamente 3 estudiantes)
* **Valor:** 10 puntos
* **Empresa:** ___________________________
* **Integrantes:** ___________________________
* **Grupo:** ___________________________
* **Fecha de entrega:** ___________________________

## Reto del proyecto
Investiguen cómo una empresa real genera su nómina y desarrollen un programa de consola en C que responda a las necesidades identificadas. El proyecto debe mostrar el recorrido desde la investigación de campo hasta el diseño, la implementación, las pruebas y la presentación de los resultados.

## Objetivos de aprendizaje
* Trabajar de forma colaborativa, asumir responsabilidades y explicar las decisiones del equipo.
* Transformar información obtenida mediante una entrevista y evidencias del proceso en requisitos verificables.
* Diseñar algoritmos, diagramas de flujo y seudocódigos antes de programar.
* Integrar los contenidos de la asignatura en una solución original, funcional y comprobable.

## Productos obligatorios
| Producto | Contenido |
| :--- | :--- |
| **1. Investigación de campo** | Empresa identificada, entrevista y evidencias del proceso actual. |
| **2. Informe** | Investigación, requisitos, diseño algorítmico y resultados de pruebas. |
| **3. Programa en C** | Código fuente, archivos de prueba y guía de compilación y uso. |
| **4. Presentación** | Diapositivas de todas las fases y demostración en vivo. |

## Alcance académico
El resultado será un prototipo educativo. Trabajen con datos ficticios o anonimizados y con reglas documentadas de la empresa. No se requiere una interfaz gráfica, conexión bancaria, base de datos, aplicación web ni uso en producción.

---

## 1. Investigación de campo y evidencias
Seleccionen una empresa real que autorice la investigación. Entrevisten al menos a una persona que participe directamente en la elaboración o revisión de la nómina. Los tres integrantes deben participar en la investigación y dejar constancia de su contribución.

### Identificación de la empresa
* Registren nombre comercial o razón social, actividad económica, ubicación y un medio institucional verificable, como teléfono, correo o sitio web.
* Indiquen fecha, lugar o modalidad de la entrevista, nombre y cargo del entrevistado y relación de este con el proceso de nómina. Si el nombre no puede divulgarse, entréguenlo únicamente al docente con autorización y usen el cargo en la exposición.
* Incluyan constancia de la entrevista y del permiso para utilizar la información: acta validada, firma de conformidad o confirmación por un canal institucional. **No inventen entrevistas ni datos de identificación.**
* Incluyan fotos y/o videos de la entrevista que evidencien la participación de los tres integrantes del grupo.

### Aspectos que deben investigar
* ¿Quién reúne los datos, quién calcula, quién revisa y quién autoriza la nómina? ¿Con qué frecuencia se realiza?
* ¿Qué datos de empleados, salarios, asistencia o novedades se necesitan y de dónde se obtienen?
* ¿Cómo se determinan los ingresos, las deducciones y el neto? ¿Qué reglas, condiciones, topes y redondeos intervienen?
* ¿Cómo se gestionan las correcciones, los casos excepcionales y los registros incompletos?
* ¿Qué herramientas, documentos y reportes se utilizan? ¿Cómo se guardan y recuperan los resultados?
* ¿Qué dificultades o tareas repetitivas podrían mejorar con el programa?

### Evidencias mínimas del proceso actual
Anexen la guía aplicada y las respuestas o notas de la entrevista, una descripción ordenada del proceso y al menos dos evidencias distintas del trabajo actual: formularios, plantillas, capturas, fotografías autorizadas de documentos o una demostración del procedimiento. Identifiquen cada evidencia con código, fecha, origen y lo que permite comprobar.

Si no se permite compartir documentos reales, soliciten una demostración con datos ficticios y documenten sus pasos; el entrevistado debe confirmar que representa el proceso utilizado. La fachada o el logotipo de la empresa acreditan identidad, pero no demuestran cómo se prepara una nómina.

### Tratamiento de la información
Soliciten permiso antes de fotografiar o grabar. Oculten nombres de empleados, documentos personales, cuentas bancarias y salarios identificables. Mantengan identificada la empresa, pero usen códigos ficticios para los trabajadores. No publiquen material interno sin autorización.

---

## 2. Informe de investigación y diseño
Entreguen un informe organizado que permita entender qué descubrieron, qué decidieron construir y cómo lo diseñaron. El diseño se limita a algoritmos descritos por pasos, diagramas de flujo y seudocódigos.

### Estructura obligatoria del informe
* Portada, integrantes, empresa, índice y objetivo del proyecto.
* **Metodología:** cómo, cuándo y con quién se investigó; responsabilidades de los integrantes y límites de acceso a la información.
* **Situación actual:** actores, entradas, secuencia de actividades, controles, salidas y problemas observados, con referencias a las evidencias.
* **Requisitos y alcance:** funciones incluidas, reglas de cálculo, validaciones, restricciones y funciones que quedarán fuera del prototipo.
* **Diseño algorítmico:** datos de entrada y salida, algoritmos, diagramas de flujo y seudocódigos de los procesos principales.
* **Implementación y pruebas:** organización del programa, aplicación de los temas, resultados, errores corregidos y limitaciones.
* Conclusiones, mejora creativa, reflexión sobre el trabajo en equipo, fuentes consultadas y anexos de campo.

### Reglas que deben quedar explícitas
Documenten la periodicidad de pago, los tipos de remuneración observados, los conceptos de ingreso y deducción, sus condiciones de aplicación y el criterio de redondeo. Identifiquen la fuente y fecha de cada regla. Si una regla depende de una disposición legal, consulten la fuente oficial correspondiente al lugar y período investigados y distingan esa fuente de una política interna. No inventen tasas ni supongan que todas las empresas usan las mismas reglas.

### Diseño mínimo requerido
* Algoritmo general del sistema y diagramas de flujo del menú, del cálculo de la nómina y del guardado o recuperación de información.
* Seudocódigos de registro y consulta de empleados, captura de novedades, cálculo y reporte de nómina, y manejo de archivos.
* En cada proceso: entradas, salidas, validaciones y condiciones de terminación. Los nombres y reglas deben ser coherentes entre informe y programa.

### Relación entre investigación y solución
Incluyan una tabla con estas columnas: **requisito, evidencia que lo origina, regla aplicable, algoritmo o función que lo atiende y caso de prueba**. Esto permitirá comprobar que el programa responde a lo investigado.

---

## 3. Requisitos del programa en C
Implementen una aplicación de consola en C estándar, con archivos fuente `.c`. No se aceptan programas en otro lenguaje. La solución debe organizarse en funciones y utilizar archivos locales para conservar la información entre ejecuciones.

* **Gestión de empleados:** registrar, consultar y actualizar datos necesarios para la nómina. Cada empleado debe tener un identificador único y una modalidad de remuneración definida.
* **Período y novedades:** identificar el período de pago y capturar las novedades que correspondan al proceso investigado, como tiempo trabajado, incentivos o descuentos.
* **Cálculo:** determinar ingresos, total de deducciones y pago neto por empleado, aplicando exclusivamente las reglas documentadas y aprobadas para el alcance del proyecto.
* **Reportes:** mostrar el detalle individual y el resumen del período, incluyendo totales generales. Los resultados deben poder relacionarse con sus datos de origen.
* **Persistencia:** guardar y recuperar empleados y nóminas por período. Abrir una nómina anterior debe permitir consultar sus importes sin reemplazarlos por los valores actuales del empleado.
* **Integridad:** evitar identificadores duplicados, accesos fuera de rango y duplicación accidental de la nómina del mismo período. Definir cómo confirmar una corrección o sustitución.
* **Validaciones:** controlar rangos, campos obligatorios, capacidad de almacenamiento, datos incompatibles y errores de apertura o lectura de archivos. Los errores deben producir mensajes comprensibles.
* **Menú:** permitir utilizar las operaciones repetidamente y salir de forma controlada, indicando cómo se guardan los cambios.

### Aplicación obligatoria de los temas
| Tema | Evidencia de dominio en el programa |
| :--- | :--- |
| **Introducción a C** | Tipos adecuados, constantes, operadores, entrada y salida. |
| **Condiciones y ciclos** | Decisiones, validaciones y recorridos de registros. |
| **Funciones** | Responsabilidades separadas, parámetros y retornos coherentes. |
| **Arreglos y matrices** | Colecciones de registros y una matriz útil para organizar resultados o conceptos. |
| **Estructuras** | Agrupación de campos relacionados, por ejemplo los de un empleado. |
| **Enumeraciones** | Categorías o estados identificados con nombres claros. |
| **Uniones** | Datos alternativos mutuamente excluyentes, identificados mediante una enumeración. |
| **Archivos** | Escritura, lectura y recuperación de información entre ejecuciones. |

> **Nota:** Cada recurso debe intervenir en el funcionamiento y probarse; declararlo sin utilizarlo no demuestra dominio. Una unión no debe guardar simultáneamente datos que el cálculo necesita conservar juntos. Justifiquen su uso con el docente durante la revisión del diseño, sin atribuir a la empresa prácticas que no realiza.

---

## 4. Pruebas y mejora creativa

### Plan de pruebas obligatorio
Preparen al menos **ocho casos** con identificador, propósito, entradas, resultado esperado, resultado obtenido y conclusión. Calculen manualmente los resultados esperados antes de compararlos con el programa. Cubran como mínimo los siguientes escenarios (pueden usar más de un caso por escenario):

1. Nómina normal con al menos cinco empleados ficticios y conceptos representativos de lo investigado.
2. Aplicación y no aplicación de una condición de ingreso o deducción.
3. Valores límite y redondeos, según las reglas documentadas.
4. Datos inválidos o incompletos, sin que se guarde un registro inconsistente.
5. Intento de registrar un identificador de empleado duplicado.
6. Guardado, cierre, nueva ejecución y recuperación correcta de los datos.
7. Archivo inexistente en el primer uso y error de lectura o contenido inválido.
8. Intento de generar nuevamente el mismo período y consulta de una nómina histórica.

Muestren evidencia de la matriz y de cada alternativa implementada para la unión. Cuando una empresa tenga un solo caso operativo, diseñen un escenario académico de prueba para las alternativas y declárenlo como tal, sin presentarlo como una práctica real de la empresa.

### Comprobación de resultados
Verifiquen que el neto corresponda a ingresos menos deducciones y que los totales del período coincidan con la suma de los detalles. Registren errores encontrados y correcciones. Una captura de pantalla sin entradas ni resultado esperado no constituye una prueba completa.

### Mejora creativa
Propongan e implementen una mejora pequeña basada en una necesidad real detectada: por ejemplo, una alerta de datos pendientes, un reporte más claro o una consulta útil. Expliquen qué problema atiende, cómo se relaciona con la entrevista y cómo comprobaron su funcionamiento. No se evalúa la cantidad de funciones adicionales, sino la utilidad y la coherencia de la propuesta.

### Alcance que se debe acordar
Antes de programar, entreguen al docente la empresa seleccionada, las reglas que implementarán, la capacidad prevista, los requisitos y el uso propuesto de estructuras, unión, enumeración y matriz. Definan las limitaciones de forma explícita para que el proyecto sea realizable. Las funciones excluidas no deben aparecer como implementadas en las conclusiones.

---

## 5. Trabajo en equipo y autoría

### Organización de los tres integrantes
Distribuyan responsabilidades de coordinación, investigación y documentación, desarrollo y pruebas. Rótenlas entre fases: ningún integrante puede limitarse a redactar el informe o preparar las diapositivas. Cada estudiante debe contribuir al código y a las pruebas, y comprender el programa completo.

Mantengan una **bitácora** con: fecha, integrante, tarea, producto obtenido, revisión de otro compañero y dificultad resuelta. Incluyan al menos un registro de contribución de cada integrante en investigación, diseño, programación, pruebas y presentación. Entreguen una valoración individual breve de su aporte y del trabajo del equipo.

### Prohibición del uso de inteligencia artificial
No se permite utilizar herramientas de inteligencia artificial para resolver ninguna fase de esta práctica. Esto incluye generar o reformular la entrevista, inventar evidencias, redactar el informe, diseñar algoritmos, diagramas o seudocódigos, producir o corregir código, generar pruebas o elaborar las diapositivas. También se prohíben los asistentes de programación y autocompletados generativos. El trabajo debe ser elaborado por los tres estudiantes.

Se permite consultar los materiales de clase, libros, documentación técnica y fuentes oficiales, citando lo utilizado. Pueden usar un editor, compilador, depurador y herramientas convencionales para dibujar diagramas y preparar diapositivas, con sus funciones de IA desactivadas. Las dudas deben plantearse al docente. No se permite presentar proyectos ajenos como propios.

Cada integrante firmará una declaración de autoría y de no uso de IA. El docente podrá solicitar versiones de avance, explicar decisiones concretas y pedir una modificación breve durante la defensa. Las posibles faltas se revisarán mediante el procedimiento académico institucional; no se atribuirá autoría o uso de IA únicamente a partir de un detector automático.

### Declaración que debe incluirse
> *"Declaramos que realizamos este proyecto de forma colaborativa, que la investigación y sus evidencias son auténticas, que identificamos las fuentes consultadas y que no utilizamos inteligencia artificial para resolver ninguna fase de la práctica. Podemos explicar y defender el trabajo entregado".*

**Nombre y firma de los tres integrantes:**
1. __________________________________________________
2. __________________________________________________
3. __________________________________________________

### Avances sugeridos
| Hito | Revisión |
| :--- | :--- |
| **1. Investigación** | Empresa, entrevista, evidencias y necesidades. |
| **2. Diseño** | Alcance, reglas, algoritmos, diagramas y seudocódigos. |
| **3. Implementación** | Versión funcional con lectura y escritura de archivos. |
| **4. Cierre** | Pruebas, informe definitivo, presentación y defensa. |

---

## 6. Presentación y entrega final

### Presentación de todas las fases
Preparen de **10 a 12 diapositivas**. Dispondrán de **12 minutos** para presentar y demostrar el programa, más **6 minutos** para preguntas y defensa individual. Los tres integrantes deben intervenir de forma equilibrada.

La presentación debe incluir:
* Empresa identificada, objetivo y organización del equipo.
* Investigación de campo: entrevista, evidencias autorizadas y proceso actual.
* Análisis: necesidades, reglas, requisitos y alcance elegido.
* Diseño: algoritmos, diagramas de flujo y seudocódigos representativos.
* Implementación: organización del programa y uso de los temas exigidos.
* Pruebas: comparación entre resultados esperados y obtenidos, y errores corregidos.
* Demostración: registrar o consultar un empleado, calcular una nómina, generar un reporte y recuperar información guardada.
* Mejora creativa, limitaciones, aprendizajes y conclusiones.

Presenten diagramas legibles y resultados concretos. No sustituyan la demostración por diapositivas de código. Preparen previamente archivos ficticios de prueba para aprovechar el tiempo. No muestren datos personales reales de trabajadores.

### Paquete de entrega
| Archivo o carpeta | Contenido obligatorio |
| :--- | :--- |
| **Informe** | PDF y archivo editable del informe, con diseño y pruebas. |
| **Evidencias** | Entrevista, identificación y constancias; documentos anonimizados y referencias a sus códigos. |
| **Programa** | Archivos `.c` y `.h` si se utilizan; todos los archivos necesarios para compilar. |
| **Datos de prueba** | Datos ficticios, archivos de ejemplo y tabla de casos de prueba. |
| **Guía de uso** | Compilador y versión, instrucciones para compilar, ejecutar, guardar y recuperar datos. |
| **Presentación** | Diapositivas en formato editable y PDF. |
| **Trabajo del equipo** | Bitácora, valoración individual y declaración firmada de autoría. |

Entreguen un único paquete identificado con el grupo y la empresa. Comprueben que compila desde los archivos entregados y que no depende de rutas particulares de una computadora. Un ejecutable por sí solo no sustituye el código fuente.

---

## 7. Evaluación del proyecto
La calificación de cada estudiante se compone de **80 puntos compartidos** por el producto del equipo y **20 puntos individuales**. La asistencia a la exposición no sustituye la evidencia de participación.

| Criterio grupal | Qué se evalúa | Puntos |
| :--- | :--- | :---: |
| **Investigación de campo** | Identidad verificable, entrevista, evidencias y comprensión del proceso real. | 15% |
| **Informe y diseño** | Requisitos, reglas, algoritmos, diagramas y seudocódigos coherentes y relacionados con la investigación. | 20% |
| **Programa en C** | Registro y período; cálculos y reportes; uso funcional de todos los temas; persistencia e integridad. | 25% |
| **Pruebas** | Ocho casos o más, resultados manuales, evidencias y correcciones. | 10% |
| **Presentación** | Todas las fases, claridad y demostración funcional. | 5% |
| **Creatividad** | Mejora pertinente, original y respaldada por una necesidad investigada. | 5% |
| **Subtotal grupal** | | **80%** |

| Criterio individual | Qué se evalúa | Puntos |
| :--- | :--- | :---: |
| **Colaboración** | Aportes verificables en todas las fases, revisiones y cumplimiento de compromisos. | 10% |
| **Defensa técnica** | Explicación del programa, de las decisiones y de los temas aplicados; respuesta a preguntas o ajustes breves. | 10% |
| **Subtotal individual** | | **20%** |

| Total por estudiante | 80 grupales + 20 individuales | 100% |
| :--- | :--- | :---: |

### Criterios para asignar los puntos
Cada criterio recibe su puntuación completa cuando cumple todos los requisitos y presenta evidencia verificable. Se otorgan puntos parciales según lo demostrado. La descripción de una función no sustituye su ejecución; la mención de un tema no sustituye su uso correcto en el código. Las faltas de autoría se tramitan según las normas institucionales.

### Lista de comprobación antes de entregar
* [ ] La empresa está identificada y las evidencias muestran cómo genera su nómina.
* [ ] Las reglas provienen de fuentes identificadas y corresponden al alcance acordado.
* [ ] El diseño coincide con el programa; todos los temas tienen aplicación y evidencia.
* [ ] El programa compila en C, calcula correctamente y recupera archivos guardados.
* [ ] Los tres integrantes pueden explicar el trabajo y demostrar sus contribuciones.
* [ ] El paquete contiene todos los productos y la declaración de no uso de IA.