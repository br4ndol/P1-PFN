#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ARCHIVO "cargos.txt"

char *rutaArchivo = ARCHIVO;

typedef struct Cargos {
    int codigo;
    char nombre[60];
    float sueldoBase;
} Cargos;




void titulo(char *nombre);



void leer(Cargos *);




int guardar(Cargos);




void lista();


void ubicarArchivo(char *);



int main(int argc, char *argv[]) {
    Cargos c = {0, "sin registro", 0.0};

    if (argc > 0 && argv[0] != NULL)
        ubicarArchivo(argv[0]);

    leer(&c);


    if (guardar(c)) {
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
    printf("%s", nombre);
    printf(" PRODUCTO\n");
    printf("+++=======*****=======+++\n");
}


void leer(Cargos *c) {
    system("cls");
    titulo("NUEVO");
    printf("Codigo: ");
    scanf("%d", &c->codigo);
    printf("Nombre: ");
    fflush(stdin);
    gets(c->nombre);

    printf("Sueldo base: ");
    scanf("%f", &c->sueldoBase);
}

void ubicarArchivo(char *programa) {
    int i, ultima = -1;

    for (i = 0; programa[i] != '\0'; i++)
        if (programa[i] == '\\')
            ultima = i;
    if (ultima != -1) {
        programa[ultima + 1] = '\0';
        strcat(programa, ARCHIVO);
        rutaArchivo = programa;
    }
}

int guardar(Cargos c) {
    int guardado = 0;
    FILE *f = fopen(rutaArchivo, "a+b");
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
    FILE *f = fopen(rutaArchivo, "r+b");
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