# Fundamentos de Programación en C
## Resumen completo, ejemplos y aplicaciones prácticas

Documento educativo original para estudiantes de Ingeniería en Sistemas y Ciencias de Datos.  
Cubre los temas esenciales de algoritmos, estructuras de control, funciones, arreglos, cadenas, estructuras y archivos, con ejemplos claros y aplicaciones reales.

---

## 1. Algoritmos, Diagramas de Flujo y Programas en C

### Resumen
Un **algoritmo** es una secuencia finita, precisa y ordenada de pasos que resuelve un problema. Debe ser:
- **Preciso**: cada paso está claramente definido.
- **Determinista**: con los mismos datos de entrada siempre produce el mismo resultado.
- **Finito**: termina después de un número limitado de pasos.

El proceso general para resolver un problema es:
1. Análisis del problema (entender qué se pide).
2. Diseño del algoritmo (pasos lógicos).
3. Representación gráfica (diagrama de flujo).
4. Codificación en un lenguaje (C).
5. Prueba y depuración.

### Diagramas de flujo
Herramienta visual que representa el algoritmo con símbolos estandarizados:
- Óvalo: inicio / fin
- Paralelogramo: entrada / salida de datos
- Rectángulo: proceso o cálculo
- Rombo: decisión (condición)
- Flechas: dirección del flujo

**Reglas básicas**:
- Siempre tiene un inicio y un fin.
- Se construye de arriba hacia abajo y de izquierda a derecha.
- Las líneas de flujo deben ser rectas y conectadas.
- Independiente del lenguaje de programación.

### Tipos de datos simples en C
| Tipo     | Descripción                  | Ejemplo de rango aproximado      |
|----------|------------------------------|----------------------------------|
| `int`    | Enteros                      | -32 768 a 32 767 (16 bits)      |
| `long`   | Enteros largos               | ±2 mil millones                |
| `float`  | Reales de precisión simple   | ±3.4 × 10³⁸                    |
| `double` | Reales de doble precisión    | ±1.7 × 10³⁰⁸                    |
| `char`   | Caracteres                   | Un solo símbolo entre comillas  |

### Identificadores, constantes y variables
- **Identificador**: nombre de variable, constante o función. Debe empezar con letra o `_`, puede contener letras, dígitos y `_`. C distingue mayúsculas de minúsculas.
- **Constante**: valor que no cambia (`const int MAX = 100;` o `#define MAX 100`).
- **Variable**: valor que puede cambiar durante la ejecución.

### Operadores principales
**Aritméticos**: `+  -  *  /  %`  
**Simplificados**: `+=  -=  *=  /=  %=`  
**Incremento/Decremento**: `++` y `--` (prefijo y postfijo tienen diferente comportamiento)  
**Relacionales**: `==  !=  <  >  <=  >=`  
**Lógicos**: `&&` (AND), `||` (OR), `!` (NOT)

**Prioridad** (de mayor a menor):  
1. `()`  
2. `++ --`  
3. `* / %`  
4. `+ -`  
5. Relacionales  
6. Lógicos  
7. Asignación `=`

### Ejemplo completo: cálculo del área de un triángulo
```c
#include <stdio.h>

int main(void) {
    float base, altura, area;

    printf("Ingrese la base del triángulo: ");
    scanf("%f", &base);
    printf("Ingrese la altura: ");
    scanf("%f", &altura);

    area = (base * altura) / 2.0f;

    printf("El área es: %.2f\n", area);
    return 0;
}
```

**Aplicaciones reales**:
- Cálculos de nómina, promedios, conversiones de unidades.
- Validación de datos de entrada en formularios.
- Primeros pasos de cualquier sistema de información.

---

## 2. Estructuras Algorítmicas Selectivas

### Resumen
Permiten que el programa tome decisiones y ejecute diferentes caminos según condiciones.

### 2.1 Estructura simple `if`
```c
if (condicion) {
    // instrucciones si la condición es verdadera
}
```

### 2.2 Estructura doble `if-else`
```c
if (condicion) {
    // verdadero
} else {
    // falso
}
```

### 2.3 Estructura múltiple `switch`
Ideal cuando se compara una variable contra varios valores discretos.
```c
switch (variable) {
    case 1:
        // código
        break;
    case 2:
        // código
        break;
    default:
        // código por defecto
}
```

### 2.4 Selectivas en cascada
Varias condiciones encadenadas (`if-else if-else`).

### Ejemplo: clasificar una calificación
```c
#include <stdio.h>

int main(void) {
    int nota;
    printf("Ingrese la nota (0-100): ");
    scanf("%d", &nota);

    if (nota >= 90) {
        printf("Excelente (A)\n");
    } else if (nota >= 80) {
        printf("Muy bien (B)\n");
    } else if (nota >= 70) {
        printf("Bien (C)\n");
    } else if (nota >= 60) {
        printf("Suficiente (D)\n");
    } else {
        printf("Reprobado (F)\n");
    }
    return 0;
}
```

**Aplicaciones**:
- Validación de rangos (edad, salario, temperatura).
- Menús de opciones.
- Control de acceso (si el usuario tiene permiso).
- Clasificación de datos (clientes VIP, productos, etc.).

---

## 3. Estructuras Algorítmicas Repetitivas

### Resumen
Permiten repetir un bloque de instrucciones mientras se cumpla una condición o un número determinado de veces.

### 3.1 `for` (cuando se conoce el número de iteraciones)
```c
for (inicialización; condición; incremento) {
    // cuerpo del ciclo
}
```

### 3.2 `while` (prueba la condición antes de entrar)
```c
while (condicion) {
    // cuerpo
}
```

### 3.3 `do-while` (ejecuta al menos una vez)
```c
do {
    // cuerpo
} while (condicion);
```

### Ejemplo: tabla de multiplicar
```c
#include <stdio.h>

int main(void) {
    int n, i;
    printf("¿Qué tabla desea? ");
    scanf("%d", &n);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}
```

### Ejemplo: suma de números hasta que el usuario escriba 0
```c
#include <stdio.h>

int main(void) {
    int num, suma = 0;

    do {
        printf("Ingrese un número (0 para terminar): ");
        scanf("%d", &num);
        suma += num;
    } while (num != 0);

    printf("La suma total es: %d\n", suma);
    return 0;
}
```

**Aplicaciones**:
- Procesamiento de listas de datos.
- Cálculo de promedios, máximos y mínimos.
- Simulaciones y contadores.
- Lectura de archivos hasta el final.
- Generación de series numéricas (Fibonacci, factoriales, etc.).

---

## 4. Funciones

### Resumen
Una función es un bloque de código reutilizable que realiza una tarea específica. Permite:
- Modularizar el programa.
- Evitar repetición de código.
- Facilitar el mantenimiento y la lectura.

### Conceptos clave
- **Variables locales**: existen solo dentro de la función.
- **Variables globales**: accesibles en todo el programa (usar con cuidado).
- **Parámetros por valor**: se copia el valor (la función no modifica la original).
- **Parámetros por referencia**: se pasa la dirección de memoria (`&` y `*`), permitiendo modificar la variable original.

### Prototipo y definición
```c
// Prototipo
int sumar(int a, int b);

// Definición
int sumar(int a, int b) {
    return a + b;
}
```

### Ejemplo: intercambio de dos valores (por referencia)
```c
#include <stdio.h>

void intercambiar(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int a = 10, b = 20;
    printf("Antes: a = %d, b = %d\n", a, b);
    intercambiar(&a, &b);
    printf("Después: a = %d, b = %d\n", a, b);
    return 0;
}
```

**Aplicaciones**:
- Bibliotecas de funciones matemáticas.
- Validación de datos.
- Cálculos repetitivos (área, volumen, impuestos).
- Separación de responsabilidades en programas grandes.

---

## 5. Arreglos Unidimensionales

### Resumen
Un arreglo (array) es una colección de elementos del mismo tipo almacenados en posiciones contiguas de memoria. Se accede mediante un índice que empieza en 0.

```c
int numeros[5];          // declaración
int valores[5] = {10, 20, 30, 40, 50};  // inicialización
```

### Relación con apuntadores
El nombre del arreglo es un apuntador al primer elemento.  
`numeros[i]` es equivalente a `*(numeros + i)`.

### Ejemplo: encontrar el mayor de un arreglo
```c
#include <stdio.h>

int main(void) {
    int n, i, mayor;
    printf("¿Cuántos números? ");
    scanf("%d", &n);

    int arreglo[n];  // VLA (Variable Length Array) - C99

    for (i = 0; i < n; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &arreglo[i]);
    }

    mayor = arreglo[0];
    for (i = 1; i < n; i++) {
        if (arreglo[i] > mayor) {
            mayor = arreglo[i];
        }
    }

    printf("El mayor es: %d\n", mayor);
    return 0;
}
```

**Aplicaciones**:
- Almacenamiento de calificaciones, temperaturas, ventas diarias.
- Búsqueda y ordenamiento (burbuja, selección, inserción).
- Contadores de frecuencia.
- Buffers de datos.

---

## 6. Arreglos Multidimensionales

### Resumen
Extensión de los arreglos a dos o más dimensiones (matrices, cubos, etc.).

```c
int matriz[3][4];  // 3 filas, 4 columnas
```

### Ejemplo: suma de dos matrices 2×2
```c
#include <stdio.h>

int main(void) {
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2];
    int i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("Matriz resultante:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
```

**Aplicaciones**:
- Representación de imágenes (píxeles).
- Tablas de datos (filas = registros, columnas = campos).
- Matrices de adyacencia en grafos.
- Cálculos científicos y de álgebra lineal básica.
- Tableros de juegos (ajedrez, sudoku).

---

## 7. Caracteres y Cadenas de Caracteres

### Resumen
- Un `char` almacena un solo carácter.
- Una **cadena** es un arreglo de caracteres terminado en el carácter nulo `'\0'`.

```c
char letra = 'A';
char nombre[30] = "Ana";
```

### Funciones importantes de `<string.h>`
| Función      | Descripción                          |
|--------------|--------------------------------------|
| `strlen`     | Longitud de la cadena                |
| `strcpy`     | Copia una cadena                     |
| `strcat`     | Concatena dos cadenas                |
| `strcmp`     | Compara dos cadenas                  |
| `strchr`     | Busca un carácter                    |

### Ejemplo: contar vocales en una cadena
```c
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char texto[100];
    int i, vocales = 0;

    printf("Ingrese un texto: ");
    fgets(texto, sizeof(texto), stdin);

    for (i = 0; texto[i] != '\0'; i++) {
        char c = tolower(texto[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vocales++;
        }
    }

    printf("Número de vocales: %d\n", vocales);
    return 0;
}
```

**Aplicaciones**:
- Procesamiento de texto y formularios.
- Validación de contraseñas.
- Análisis de lenguaje natural básico.
- Manejo de nombres, direcciones y códigos.

---

## 8. Estructuras y Uniones

### Resumen
Una **estructura** (`struct`) permite agrupar datos de diferentes tipos bajo un mismo nombre (similar a un registro o a una clase simple).

```c
struct Persona {
    char nombre[50];
    int edad;
    float altura;
};
```

Una **unión** (`union`) permite que varios miembros compartan la misma dirección de memoria (solo uno es válido a la vez).

### Ejemplo: estructura de estudiante
```c
#include <stdio.h>
#include <string.h>

struct Estudiante {
    char nombre[40];
    int matricula;
    float promedio;
};

int main(void) {
    struct Estudiante e1;

    strcpy(e1.nombre, "María López");
    e1.matricula = 20241234;
    e1.promedio = 9.2f;

    printf("Nombre: %s\n", e1.nombre);
    printf("Matrícula: %d\n", e1.matricula);
    printf("Promedio: %.1f\n", e1.promedio);
    return 0;
}
```

**Aplicaciones**:
- Representación de registros de bases de datos simples.
- Información de clientes, productos, empleados.
- Nodos de listas enlazadas y árboles.
- Datos de sensores (temperatura + humedad + fecha).

---

## 9. Archivos de Datos

### Resumen
Permiten almacenar información de forma persistente (no se pierde al terminar el programa).

### Tipos de acceso
- **Secuencial** (texto): se lee o escribe desde el principio hasta el final.
- **Directo / aleatorio** (binario): se puede acceder a cualquier posición.

### Funciones principales (`stdio.h`)
| Función     | Uso                              |
|-------------|----------------------------------|
| `fopen`     | Abrir un archivo                 |
| `fclose`    | Cerrar                           |
| `fprintf`   | Escribir texto formateado        |
| `fscanf`    | Leer texto formateado            |
| `fgets`     | Leer una línea                   |
| `fwrite`    | Escribir bloque binario          |
| `fread`     | Leer bloque binario              |
| `fseek`     | Mover el puntero del archivo     |

### Ejemplo: guardar y leer nombres en un archivo de texto
```c
#include <stdio.h>

int main(void) {
    FILE *archivo;
    char nombre[50];

    // Escritura
    archivo = fopen("nombres.txt", "w");
    if (archivo == NULL) {
        printf("Error al abrir el archivo\n");
        return 1;
    }

    printf("Ingrese nombres (escriba 'fin' para terminar):\n");
    while (1) {
        scanf("%s", nombre);
        if (strcmp(nombre, "fin") == 0) break;
        fprintf(archivo, "%s\n", nombre);
    }
    fclose(archivo);

    // Lectura
    archivo = fopen("nombres.txt", "r");
    printf("\nContenido del archivo:\n");
    while (fscanf(archivo, "%s", nombre) != EOF) {
        printf("%s\n", nombre);
    }
    fclose(archivo);

    return 0;
}
```

**Aplicaciones**:
- Guardar configuraciones y preferencias de usuario.
- Logs de sistemas.
- Bases de datos simples (CSV, registros binarios).
- Exportación e importación de información.
- Persistencia de resultados de cálculos o simulaciones.

---

## Consejos finales para dominar C

1. **Practica escribiendo código todos los días**, aunque sea poco.
2. **Dibuja diagramas de flujo** antes de programar problemas complejos.
3. **Usa nombres de variables descriptivos** (`totalVentas` en lugar de `x`).
4. **Comprueba siempre los valores de retorno** de `scanf`, `fopen`, etc.
5. **Depura paso a paso** (imprime valores intermedios o usa un debugger).
6. **Modulariza**: divide el problema en funciones pequeñas y claras.
7. **Lee el código de otros** y reescribe ejemplos con tus propias variantes.

---

**Nota**: Este material es original y está pensado como apoyo de estudio. Complementa (no sustituye) la lectura de libros y la práctica constante en el compilador.

¿Quieres que profundice en algún tema específico, que agregue más ejercicios resueltos o que prepare una versión enfocada en algún capítulo concreto?
