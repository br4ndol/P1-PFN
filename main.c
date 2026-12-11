// Librerias
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes
#define CARGO_ARCHIVO "cargos.dat"
#define CARGO_CONTADOR "c_contador.dat"
#define ESTACION_ARCHIVO "estacion.dat"
#define ESTACION_CONTADOR "estacion.cont"
#define TAM 60

// Estructuras
typedef struct Cargos {
    int codigo;
    char nombre[TAM];
    float sueldoBase;
}Cargos;

typedef struct Estaciones {
    int codigo;
    char nombre[TAM];
} Estaciones;

// Variables Globales
int contadorCargos = 0;
int contadorEstaciones = 0;

// Funciones
int menu();
void empleados();
void nominas();

// Funciones de Estaciones
void estaciones(Estaciones []);
void agregarEstaciones(Estaciones []);
void consultarEstaciones(Estaciones []);
int leerEstacionContador();
void guardarEstacionContador(int contador);
void modificarEstaciones(Estaciones []);
void eliminarEstaciones(Estaciones []);

// Funciones de Cargos
void cargos(Cargos *punteroCargo);
void agregarCargos(Cargos *punteroCargo);
int guardarCargos(Cargos cargo);
void consultarCargos();
int leerCargoContador();
void guardarCargoContador(int contador);
void eliminarCargos(Cargos *punteroCargo);

int main() {
    int opcion = 0;

    Cargos c = {0, "", 0.0};
    Estaciones e = {0, ""};

    do {
        opcion = menu();
        switch (opcion) {
            case 1:
                empleados();
                break;
            case 2:
                nominas();
                break;
            case 3:
                estaciones(&e);
                break;
            case 4:
                cargos(&c);
                break;
            case 5:
                break;
            default:
                system("cls");
                printf("Ingrese una opcion valida\n");
                system("pause");
        }
    }while(opcion != 5);

    return 0;
}

int menu() {
    system("cls");
    int opcion = 0;
    printf("\tMENU\n\n");
    printf("1. Empleados\n");
    printf("2. Nominas\n");
    printf("3. Estacion\n");
    printf("4. Cargos\n");
    printf("5. Salir\n");
    if (scanf("%d", &opcion) != 1) {
        fflush(stdin);
        opcion = 0;
    }
    return opcion;
}

void empleados() {
    system("cls");
    int opcion = 0;
    printf("\tEMPLEADOS\n\n");
    printf("1. Agregar\n");
    printf("2. Consultar\n");
    printf("3. Modificar\n");
    printf("4. Eliminar\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            system("cls");
            printf("Agregar\n");
            system("pause");
            break;
        case 2:
            system("cls");
            printf("Consultar\n");
            system("pause");
            break;
        case 3:
            system("cls");
            printf("Modificar\n");
            system("pause");
            break;
        case 4:
            system("cls");
            printf("Eliminar\n");
            system("pause");
            break;
        case 5:
            break;
    }
}

void nominas() {
    system("cls");
    int opcion = 0;
    printf("\tNOMINAS\n\n");
    printf("1. Agregar\n");
    printf("2. Consultar\n");
    printf("3. Modificar\n");
    printf("4. Eliminar\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            system("cls");
            printf("Agregar\n");
            system("pause");
            break;
        case 2:
            system("cls");
            printf("Consultar\n");
            system("pause");
            break;
        case 3:
            system("cls");
            printf("Modificar\n");
            system("pause");
            break;
        case 4:
            system("cls");
            printf("Eliminar\n");
            system("pause");
            break;
        case 5:
            break;
    }
}

void estaciones(Estaciones e[]) {
    system("cls");
    int opcion = 0;
    printf("\tESTACIONES\n\n");
    printf("1. Agregar\n");
    printf("2. Consultar\n");
    printf("3. Modificar\n");
    printf("4. Eliminar\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            system("cls");
            printf("Agregar\n");
            system("pause");
            break;
        case 2:
            system("cls");
            printf("Consultar\n");
            system("pause");
            break;
        case 3:
            system("cls");
            printf("Modificar\n");
            system("pause");
            break;
        case 4:
            system("cls");
            printf("Eliminar\n");
            system("pause");
            break;
        case 5:
            break;
    }
}

void agregarEstaciones(Estaciones e[]) {
    system("cls");
    int posicion = -1;
    int codigoA = 1;

    for (int i = 0; i < 50; i++) {
        if (e[i].codigo >= codigoA) {
            codigoA = e[i].codigo + 1;
        }
        if (e[i].codigo == 0 && posicion == -1) {
           posicion = i;
        }
    }
    printf("Codigo: %d\n", e[posicion].codigo);

    printf("Nombre de la estacion: ");
    fflush(stdin);
    fgets(e[posicion].nombre, 50, stdin);
}

void consultarEstaciones(Estaciones e[]) {
    system("cls");
    for (int i = 0; i < 50; i++) {
        if (e[i].codigo != 0) {
            printf("Codigo: %d\n", e[i].codigo);
            printf("Nombre: %s\n", e[i].nombre);
        }
    }
    system("pause");
}

int leerEstacionContador() {
    int contador = 0;
    FILE *f = fopen(ESTACION_CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }
    return contador;
}

void guardarEstacionContador(int contador) {
    FILE *f = fopen(ESTACION_CONTADOR, "w");
    if (f == NULL)
        printf("Error al abrir el archivo del contador\n");
    else {
        fprintf(f, "%d", contador);
        fclose(f);
    }
}

void modificarEstaciones(Estaciones e[]) {
    system("cls");
    int codigoBuscar;
    printf("Codigo de la estacion a modificar: \n");
    scanf("%d", &codigoBuscar);

    for (int i = 0; i < 50; i++) {
        if (e[i].codigo == codigoBuscar && codigoBuscar != 0) {
            char confirmar;
            printf("Codigo: %d\n", e[i].codigo);
            printf("Nombre: %s\n", e[i].nombre);
            printf("Seguro que desea modificar? \n");
            fflush(stdin);
            scanf("%c", &confirmar);

            if (confirmar == 'si' || confirmar == 'Si') {
                printf("Nuevo nombre de la estacion\n");
                fflush(stdin);
                fgets(e[i].nombre, 50, stdin);
            }
            break;
        }
    }
    system("pause");
}

void eliminarEstaciones(Estaciones e[]) {
    system("cls");
    int codigoBuscar;
    printf("Codigo de la estacion a eliminar: \n");
    scanf("%d", &codigoBuscar);

    for (int i = 0; i < 50; i++) {
        if (e[i].codigo == codigoBuscar && codigoBuscar != 0) {
            char confirmar;
            printf("Codigo: %d\n", e[i].codigo);
            printf("Nombre: %s\n", e[i].nombre);
            printf("Seguro que desea eliminar? \n");
            fflush(stdin);
            scanf("%c", &confirmar);

            if (confirmar == 'si' || confirmar == 'Si') {
                e[i].codigo = 0;
                strcpy(e[i].nombre, "");
            }
            break;
        }
    }
    system("pause");
}

void cargos(Cargos *punteroCargo) {

    contadorCargos = leerCargoContador();


    system("cls");
    int opcion = 0;
    printf("\tCARGOS\n\n");
    printf("1. Agregar\n");
    printf("2. Consultar\n");
    printf("3. Modificar\n");
    printf("4. Eliminar\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            agregarCargos(punteroCargo);
            if (guardarCargos(*punteroCargo)) {
                contadorCargos++;
                guardarCargoContador(contadorCargos);
                printf("Producto registrado correctamente\n");
            }
            else
                printf("No se pudo guardar el producto\n");
            system("pause");
            break;
        case 2:
            consultarCargos();
            break;
        case 3:
            system("cls");
            printf("Modificar\n");
            system("pause");
            break;
        case 4:
            system("cls");
            printf("Eliminar\n");
            system("pause");
            break;
        case 5:
            break;
    }

}
void agregarCargos(Cargos *punteroCargo) {
    system("cls");

    printf("Codigo: %d\n", contadorCargos + 1);
    punteroCargo->codigo = contadorCargos + 1;

    printf("Nombre: ");
    fflush(stdin);
    gets(punteroCargo->nombre);

    printf("Sueldo base: ");
    scanf("%f", &punteroCargo->sueldoBase);
    fflush(stdin);
}

int guardarCargos(Cargos cargo) {
    int guardado = 0;
    FILE *f = fopen(CARGO_ARCHIVO, "a");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        if (fprintf(f, "%d;%s;%.2f\n", cargo.codigo, cargo.nombre, cargo.sueldoBase) > 0)
            guardado = 1;
        if (fclose(f) != 0)
            guardado = 0;
    }
    return guardado;
}

void consultarCargos() {
    Cargos c;
    char linea[256];
    FILE *f = fopen(CARGO_ARCHIVO, "r");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^;];%f",
                       &c.codigo, c.nombre, &c.sueldoBase) == 3)
                printf("Codigo: %d\tNombre: %s\tSueldo base: %.2f\n", c.codigo, c.nombre, c.sueldoBase);
        }
        fclose(f);
    }
    system("pause");
}

int leerCargoContador() {
    int contador = 0;
    FILE *f = fopen(CARGO_CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }
    return contador;
}

void guardarCargoContador(int contador) {
    FILE *f = fopen(CARGO_CONTADOR, "w");
    if (f == NULL)
        printf("Error al abrir el archivo del contador\n");
    else {
        fprintf(f, "%d", contador);
        fclose(f);
    }
}

void eliminarCargos(Cargos *punteroCargo) {
    system("cls");

    if (punteroCargo->codigo == 0) {
        printf("No hay nada que eliminar");
    }else {
        char confirmar;
        printf("\tDesea eliminar ?\n");

        if (confirmar == 'si' || confirmar == 'Si') {
            punteroCargo->codigo = 0;
            strcpy(punteroCargo->nombre, "Sin registro");
            punteroCargo->sueldoBase = 0;
            printf("\tEliminado correctamente\n");
        }
    }
    system("pause");
}