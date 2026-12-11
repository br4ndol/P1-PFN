#include <stdio.h>
#include <stdlib.h>

#define CARGO_ARCHIVO "cargos.txt"
#define CARGO_CONTADOR "c_contador.txt"

typedef struct Cargos {
    int codigo;
    char nombre[60];
    float sueldoBase;
} Cargos;

//Variables Globales
int contadorCargos = 0;

//Funciones
void titulo(char *nombre);
void leerCargos(Cargos *); // = void agregarCargos(Cargos *); de main
int guardarCargos(Cargos);
void listaCargos(); // = void consultarCargos(Cargos); de main
int leerCargoContador();
void guardarCargoContador(int);

int main() {
    Cargos c = {0, "", 0.0};

    contadorCargos = leerCargoContador();

    leerCargos(&c);


    if (guardarCargos(c)) {
        contadorCargos++;
        guardarCargoContador(contadorCargos);
        printf("Producto registrado correctamente\n");
        listaCargos();
    }
    else
        printf("No se pudo guardar el producto\n");
    system("pause");
    return 0;
}


void titulo(char *nombre) {
    printf("+++=======*****=======+++\n");
    printf("\t%s", nombre);
    printf(" PRODUCTO\n");
    printf("+++=======*****=======+++\n");
}


void leerCargos(Cargos *c) {
    system("cls");
    titulo("NUEVO");
    printf("Codigo: %d\n", contadorCargos + 1);
    c->codigo = contadorCargos + 1;

    printf("Nombre: ");
    fflush(stdin);
    gets(c->nombre);

    printf("Sueldo base: ");
    scanf("%f", &c->sueldoBase);
}

int guardarCargos(Cargos c) {
    int guardado = 0;
    FILE *f = fopen(CARGO_ARCHIVO, "a+b");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        size_t escritos = fwrite(&c, sizeof(Cargos), 1, f);
        if (fclose(f) != 0)
            escritos = 0;
        guardado = escritos == 1;
    }
    return guardado;
}

void listaCargos () {
    Cargos c;
    FILE *f = fopen(CARGO_ARCHIVO, "r+b");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        fread(&c, sizeof(Cargos), 1, f);
        while (!feof(f)) {
            printf("%d\t%s\t%f\n", c.codigo, c.nombre, c.sueldoBase);
            fread(&c, sizeof(Cargos), 1, f);
        }
        fclose(f);
    }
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