#include <stdio.h>
#include <stdlib.h>

#define ARCHIVO "cargos.txt"
#define CONTADOR "contador.txt"

typedef struct Cargos {
    int codigo;
    char nombre[60];
    float sueldoBase;
} Cargos;

//Variables Globales
int contadorCargos = 0;

//Funciones
void titulo(char *nombre);
void leer(Cargos *);
int guardar(Cargos);
void lista();
int leerContador();
void guardarContador(int);

int main() {
    Cargos c = {0, "", 0.0};

    contadorCargos = leerContador();

    leer(&c);


    if (guardar(c)) {
        contadorCargos++;
        guardarContador(contadorCargos);
        printf("Producto registrado correctamente\n");
        lista();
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


void leer(Cargos *c) {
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

int guardar(Cargos c) {
    int guardado = 0;
    FILE *f = fopen(ARCHIVO, "a+b");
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

void lista () {
    Cargos c;
    FILE *f = fopen(ARCHIVO, "r+b");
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

int leerContador() {
    int contador = 0;
    FILE *f = fopen(CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }
    return contador;
}

void guardarContador(int contador) {
    FILE *f = fopen(CONTADOR, "w");
    if (f == NULL)
        printf("Error al abrir el archivo del contador\n");
    else {
        fprintf(f, "%d", contador);
        fclose(f);
    }
}