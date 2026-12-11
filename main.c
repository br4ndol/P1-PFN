// Librerias
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Constantes
#define CARGO_ARCHIVO "cargos.dat"
#define CARGO_CONTADOR "cargos.cont"

#define ESTACION_ARCHIVO "estaciones.dat"
#define ESTACION_CONTADOR "estaciones.cont"

#define EMPLEADOS_ARCHIVO "empleados.dat"
#define EMPLEADOS_CONTADOR "empleados.cont"

#define NOMINA_ARCHIVO "nominas.dat"
#define NOMINA_CONTADOR "nominas.cont"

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

typedef struct FechaEntrada {
    int dia;
    int mes;
    int ano;
} FechaEntrada;

typedef struct Empleados {
    int codigo;
    char nombre[TAM];
    char cedula[13];
    char telefono[16];
    char email[30];
    char direccion[TAM];
    FechaEntrada fechaEntrada;
    int estacion;
    int cargo;
    char tipoCuentaBancaria[16];
    int cuentaBancaria;
} Empleados;

typedef struct Nominas {
    int codigo;
    int codigoEstacion;
    int codigoEmpleado;
    float sueldoQuincena;
    float incentivo;
    float comision;
    float vacaciones;
    float regalia;
    float totalIngreso;
    float descAFP;
    float otroDesc;
    float totalDeducciones;
    float sueldoNeto;
}Nominas;

// Variables Globales
int contadorCargos = 0;
int contadorEstaciones = 0;
int contadorEmpleados = 0;
int contadorNominas = 0;

// Funciones
int menu();
//Funciones de Nomina
void nominas(Nominas *punteroNomina);
void agregarNominas(Nominas *punteroNomina);
int guardarNominas(Nominas nomina);
void consultarNominas();
void modificarNominas();
void eliminarNominas();
int leerNominaContador();
void guardarNominaContador(int contador);

//Funciones de Empleados
void empleados();
void agregarEmpleados(Empleados *punteroEmpleados);
int leerEmpleadoContador();
void guardarEmpleadoContador(int contador);

// Funciones de Estaciones
void estaciones(Estaciones *punteroEstacion);
void agregarEstaciones(Estaciones *punteroEstacion);
int guardarEstaciones(Estaciones estacion);
void consultarEstaciones();
int leerEstacionContador();
void guardarEstacionContador(int contador);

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
    Empleados emp = {0, "", "", "", "", "", 0, 0, 0, 0,0, "", 0};
    Nominas n = {0, 0, 0, 0, 0,0, 0, 0, 0, 0, 0, 0, 0};
    do {
        opcion = menu();
        switch (opcion) {
            case 1:
                empleados();
                break;
            case 2:
                nominas(&n);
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

void agregarEmpleado(Empleados *punteroEmpleado) {
    system("cls");

    printf("Codigo: %d\n", contadorCargos + 1);
    punteroEmpleado->codigo = contadorCargos + 1;

    printf("Nombre: ");
    fflush(stdin);
    gets(punteroEmpleado->nombre);

    printf("Cedula: ");
    fflush(stdin);
    gets(punteroEmpleado->cedula);

    printf("Telefono: ");
    fflush(stdin);
    gets(punteroEmpleado->telefono);

    printf("Corro Electronico: ");
    fflush(stdin);
    gets(punteroEmpleado->email);

    printf("Direccion: ");
    fflush(stdin);
    gets(punteroEmpleado->direccion);

    printf("Fecha - Dia: ");
    scanf("%d", &punteroEmpleado->fechaEntrada.dia);
    fflush(stdin);

    printf("Fecha - Mes: ");
    scanf("%d", &punteroEmpleado->fechaEntrada.mes);
    fflush(stdin);

    printf("Fecha - Año: ");
    scanf("%d", &punteroEmpleado->fechaEntrada.ano);
    fflush(stdin);

    printf("Estacion (Codigo): ");
    scanf("%d", &punteroEmpleado->estacion);
    fflush(stdin);

    printf("Cargo (Codigo): ");
    scanf("%d", &punteroEmpleado->cargo);
    fflush(stdin);

    printf("Tipo de Cuenta Bancaria: ");
    fflush(stdin);
    gets(punteroEmpleado->tipoCuentaBancaria);

    printf("Cuenta Bancaria: ");
    scanf("%d", &punteroEmpleado->cuentaBancaria);
    fflush(stdin);
}

int leerEmpleadoContador() {
    int contador = 0;
    FILE *f = fopen(EMPLEADOS_CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }
    return contador;
}

void guardarEmpleadoContador(int contador) {
    FILE *f = fopen(EMPLEADOS_CONTADOR, "w");
    if (f == NULL)
        printf("Error al abrir el archivo del contador\n");
    else {
        fprintf(f, "%d", contador);
        fclose(f);
    }
}

void nominas(Nominas *punteroNomina) {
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

void estaciones(Estaciones *punteroEstacion) {

    contadorEstaciones = leerEstacionContador();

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
            agregarEstaciones(punteroEstacion);
            if (guardarEstaciones(*punteroEstacion)) {
                contadorEstaciones++;
                guardarEstacionContador(contadorEstaciones);
                printf("Estacion registrada correctamente\n");
            }
            else
                printf("No se pudo guardar la estacion\n");
            system("pause");
            break;
        case 2:
            consultarEstaciones();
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

void agregarEstaciones(Estaciones *punteroEstacion) {
    system("cls");

    printf("Codigo: %d\n", contadorEstaciones + 1);
    punteroEstacion->codigo = contadorEstaciones + 1;

    printf("Nombre: ");
    fflush(stdin);
    gets(punteroEstacion->nombre);
}

int guardarEstaciones(Estaciones estacion) {
    int guardado = 0;
    FILE *f = fopen(ESTACION_ARCHIVO, "a");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        if (fprintf(f, "%d;%s\n", estacion.codigo, estacion.nombre) > 0)
            guardado = 1;
        if (fclose(f) != 0)
            guardado = 0;
    }
    return guardado;
}

void consultarEstaciones() {
    system("cls");
    Estaciones e;
    char linea[256];
    FILE *f = fopen(ESTACION_ARCHIVO, "r");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
    }
    else {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^\n]",
                       &e.codigo, e.nombre) == 2)
                printf("Codigo: %d\tNombre: %s\n", e.codigo, e.nombre);
        }
        fclose(f);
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

void eliminarEstaciones(Estaciones *punteroEstacion) {
    system("cls");

    if (punteroEstacion->codigo == 0) {
        printf("No hay nada que eliminar\n");
    }else {
        char confirmar;
        printf("\nDesea eliminar ?\n");

        if (confirmar == 'si' || confirmar == 'Si') {
            punteroEstacion->codigo = 0;
            strcpy(punteroEstacion->nombre, "Sin registro");
           printf("\nEliminado correctamente\n");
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