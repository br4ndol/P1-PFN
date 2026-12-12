# P1-PFN — Programación 1 (UCNE)

Práctica final de nómina en C, nivel principiante. El estilo es el del profesor
(Dev-C++), no el de un proyecto profesional.

## Fuentes de verdad

- `Notas/practicaFinalNomina.md` — mandato de la práctica final: requisitos, pruebas y entrega.
- `Notas/Fundamentos_Programacion_C_Resumen_Completo.md` — material del profesor. Antes de
  introducir algo nuevo, comprobar que aparezca ahí.
- `Notas/Archivos.md` — patrón de archivos de texto del curso: `fgets` + `sscanf` + `%59[^;]`.
- `Notas/Menu/` — vault de Obsidian con la salida esperada por operación; varias notas están vacías.
  La nómina espera "Desc. ISR", que el código aún no calcula.
- `Notas/PENDIENTES.md` — checklist hecho/falta; puede atrasarse respecto al código.
- El mandato **prohíbe el uso de IA** en todas las fases; hay que poder explicar y defender lo entregado.

El resumen **no** cubre `typedef`, `enum`, `sscanf`, `gets`, `remove`, `rename` ni los modos
`r+`/`a+`, pero `main.c` ya usa `typedef`, `sscanf` y `gets`. No "corregirlos" por el material;
sí evitar `remove`/`rename`/`r+` y preguntar antes de introducir `enum`.

## Programas (cada `.c` tiene su propio `main`)

- `main.c` — programa principal: Empleados / Nóminas / Estaciones / Cargos.
- `cargosArchivos.c` — ejercicio suelto de Cargos; sus comentarios mapean cada función con `main.c`.
  Guarda **binario** (`fwrite`/`fread`), distinto del texto separado por `;` de `main.c`.

## Compilar y verificar

- El target de CMake es una **librería estática a propósito** (`add_library`) para que convivan varios
  `main()`. Por eso `cmake --build` **no** detecta `undefined reference`.
- Verificar de verdad = compilar el archivo solo, con el gcc de CLion (no está en PATH):
  `D:\Scoop\apps\clion\current\IDE\bin\mingw\bin\gcc.exe -std=c11 -Wall -Wextra main.c -o main.exe`
- `cmake` tampoco está en PATH:
  `D:\Scoop\apps\clion\current\IDE\plugins\cmake\bin\cmake\win\x64\bin\cmake.exe --build cmake-build-debug`
- Los `.c` nuevos se detectan solos (GLOB `CONFIGURE_DEPENDS`). No hay tests: se compila y se prueba a mano.

## Ejecutar

- Run configurations `main.c` y `cargosArchivos.c`: working directory = raíz y terminal emulada.
- Los datos se abren con ruta relativa; si cambia el working directory, el programa "pierde" los registros.

## Datos en disco (`main.c`, texto separado por `;`)

| Archivo | Contenido por línea |
|---|---|
| `cargos.dat` | `codigo;nombre;sueldo` (`%.2f`) |
| `estaciones.dat` | `codigo;nombre` |
| `nominas.dat` | `codigo;estacion;empleado;periodo(mm/aaaa);` + 10 montos (`%.2f`) |
| `empleados.dat` | `codigo;nombre;cedula;telefono;email;direccion;dd/mm/aaaa;estacion;cargo;tipoCuenta;cuenta` |
| `*.cont` | un entero, sin salto de línea |

- Escritura con `fprintf`; lectura con `fgets` + `sscanf` comprobando el número de campos.
- `guardarEmpleado` escribe con `\n` y rechaza el código si ya existe (identificador único).
- `agregarNominas` arma el período como `mm/aaaa` y rechaza otra nómina del mismo empleado en
  ese período; `guardarNominas` lo escribe como cuarto campo.

## Consola (Windows/MinGW)

- `system("cls")` y `system("pause")` son intencionales (consola de Windows).
- `gets` y `fflush(stdin)` son intencionales (código de clase). **No cambiarlos**:
  - El profesor enseña con `gets`/`fflush(stdin)` en Dev-C++ y todo `main.c` está escrito así. El
    usuario pidió expresamente mantenerlo: se probaron helpers con `fgets` (`leerLinea` propio y
    `leerCadena` de un colaborador) y ambos se quitaron. La forma correcta es
    `printf("Campo: "); fflush(stdin); gets(campo);`.
  - `gets` es inseguro y el compilador lo avisa, pero en MinGW/Dev-C++ **compila**: es warning, no
    error. El límite real lo pone el tamaño de cada campo (nombre 60, cédula 13, teléfono 16, email 30).
  - `fflush(stdin)` no es estándar, pero en Windows/MinGW es lo que vacía el buffer después de cada
    `scanf`. Cambiarlo altera el flujo interactivo y puede dejar `\n` colgando.
  - Solo cambiarlo si el usuario lo pide explícitamente.
- `subMenu(char *)` **solo dibuja** el menú: cada submenú ejecuta **una** operación y vuelve al
  principal. No hay ciclo; no asumir que repite.
- Revisar el retorno de `scanf`: si falla deja el carácter y produce el bucle de "opción válida".
  `menu()` ya lo controla; los submenús no.
- No probar los `.exe` con entrada por pipe: `fflush(stdin)` la descarta y el resultado miente.

## Convenciones

- `punteroX` para punteros (`->`); `x`/`cargo` para valores (`.`). No mezclar.
- Nivel de clase: nada de `fseek` (aunque aparezca en el resumen), `argv[0]`, `_chdir`, `direct.h`,
  `_fullpath` ni rutas armadas.
- Para modificar un registro se reescribe el archivo completo; `modificarEstaciones` es el ejemplo.
- `.gitignore` ignora `*.md`, `*.txt`, `*.dat`, `*.cont`, `*.exe`, `.idea/`, `cmake-build-*/` y `Notas/`.
  Para versionar este archivo: `git add -f AGENTS.md`.

## Estado y pendientes verificados

- Implementado: empleados (agregar), nóminas (agregar/consultar/modificar/eliminar), estaciones
  (agregar/consultar/modificar) y cargos (agregar/consultar).
- Marcadores: Consultar/Modificar/Eliminar de Empleados, Eliminar de Estaciones y Modificar/Eliminar
  de Cargos. `eliminarEstaciones`/`eliminarCargos` existen pero no tocan el archivo ni se llaman.
- `empleados()` carga `contadorEmpleados` con `leerEmpleadoContador()`, que toma el mayor código
  entre el `.cont` y el archivo.
- `agregarEmpleado` devuelve 1/0 y rechaza: nombre o cédula vacíos, `scanf` fallido, fecha fuera de
  rango (día 1-31, mes 1-12, año 1-2100), estación o cargo inexistente y cuenta ≤ 0. Si devuelve 0,
  `empleados()` no guarda ni incrementa el contador.
- `agregarNominas` valida la fecha, llena `dia`/`mes`/`año` (los usa para antigüedad, vacaciones y
  regalía) y calcula el período `mm/aaaa`. También rechaza una segunda nómina del mismo empleado en
  el mismo período.
- `consultarNominas` llena `float totales[LIM][CONCEPTOS]` (fila por estación: quincena, incentivo,
  vacaciones, ingresos, deducciones, neto) y muestra al final un resumen por estación.
- Las cuatro `consultar*` distinguen archivo ausente ("No hay ... registrados") y cuentan las líneas
  con formato inválido (`N lineas con formato invalido`).
- El período y la matriz cubren lo que el mandato exige; el `enum FormatoFecha` y la
  `union FechaCompleta` siguen usándose solo para mostrar la fecha unida en `consultarEmpleados`.
  El mandato los quiere también para datos alternativos mutuamente excluyentes (modalidad de pago),
  que sigue pendiente.
- Las funciones `consultar*` imprimen un bloque vertical por registro (`Codigo:`, `Nombre:`, ...,
  con línea en blanco entre registros), no tablas horizontales: la consola/TUI no las mostraba
  completas.
- `consultarEmpleados` busca el nombre del cargo y su sueldo en `cargos.dat` y el nombre de la
  estación en `estaciones.dat`; si el código no existe muestra `N/A`.
