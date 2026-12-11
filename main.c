#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Cargos {
    int codigo;
    char nombre[50];
    float sueldoBase;
}Cargos;

int menu();
void empleados();
void nominas();
void estaciones();
void cargos(Cargos *);
void agregarCargos(Cargos *);
void consultarCargos(Cargos);
void eliminarCargos(Cargos *c);

int main() {
    int opcion;

    Cargos c = {0, "sin registro", 0.0};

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
                estaciones();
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
    int opcion;
    printf("\tMENU\n\n");
    printf("1. Empleados\n");
    printf("2. Nominas\n");
    printf("3. Estacion\n");
    printf("4. Cargos\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);
    return opcion;
}

void empleados() {
    system("cls");
    int opcion;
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
    int opcion;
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

void estaciones() {
    system("cls");
    int opcion;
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

void cargos(Cargos *c) {
    system("cls");
    int opcion;
    printf("\tCARGOS\n\n");
    printf("1. Agregar\n");
    printf("2. Consultar\n");
    printf("3. Modificar\n");
    printf("4. Eliminar\n");
    printf("5. Salir\n");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            agregarCargos(c);
            break;
        case 2:
            consultarCargos(*c);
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
void agregarCargos(Cargos *c) {
    system("cls");

    printf("Codigo: \n");
    scanf("%d", &c->codigo);

    printf("Nombre del cargo\n");
    fflush(stdin);
    gets(c->nombre);

    printf("Sueldo base\n");
    scanf("%f", &c->sueldoBase);

    system("pause");
}

void consultarCargos(Cargos c) {
    system("cls");
    printf("%d\n", c.codigo);
    printf("%s\n", c.nombre);
    printf("%2.f\n", c.sueldoBase);
    system("pause");
}

void eliminarCargos(Cargos *c) {
    system("cls");

    if (c->codigo == 0) {
        printf("No hay nada que eliminar");
    }else {
        char confirmar;
        printf("\tDesea eliminar ?\n");

        if (confirmar == 'si' || confirmar == 'Si') {
            c->codigo = 0;
            strcpy(c->nombre, "Sin registro");
            c->sueldoBase = 0;
            printf("\tEliminado correctamente\n");
        }
    }
    system("pause");
}