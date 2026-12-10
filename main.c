#include <stdio.h>
#include <stdlib.h>

int menu();

int main() {
    int opcion;

    do {
        opcion = menu();
        switch (opcion) {
            case 1:
                system("cls");
                printf("Empleados\n");
                system("pause");
                break;
            case 2:
                system("cls");
                printf("Nominas\n");
                system("pause");
                break;
            case 3:
                system("cls");
                printf("Estacion\n");
                system("pause");
                break;
            case 4:
                system("cls");
                printf("Cargos\n");
                system("pause");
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