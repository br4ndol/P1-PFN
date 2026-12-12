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
#define LIM 100
#define CONCEPTOS 6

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

typedef enum {
    FECHA_TEXTO,
    FECHA_NUMERO
} FormatoFecha;

typedef union FechaCompleta {
    char texto[11];
    int numero;
} FechaCompleta;

typedef struct Empleados {
    int codigo;
    char nombre[TAM];
    char cedula[16];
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
    char periodo[8];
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
void subMenu(char *texto);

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
void empleados(Empleados *punteroEmpleado);
int agregarEmpleado(Empleados *punteroEmpleado);
int guardarEmpleado(Empleados empleado);
int leerEmpleadoContador();
void guardarEmpleadoContador(int contador);
void consultarEmpleados();
int buscarCargo(int codigo, char *nombre, float *sueldoBase);
int buscarEstacion(int codigo, char *nombre);
void formatearFecha(FechaEntrada fechaEntrada, FormatoFecha formato,
                    FechaCompleta *punteroFecha, char *texto);
void modificarEmpleados();
void eliminarEmpleados();

// Funciones de Estaciones
void estaciones(Estaciones *punteroEstacion);
void agregarEstaciones(Estaciones *punteroEstacion);
int guardarEstaciones(Estaciones estacion);
void consultarEstaciones();
int leerEstacionContador();
void guardarEstacionContador(int contador);
void modificarEstaciones();
void eliminarEstaciones();

// Funciones de Cargos
void cargos(Cargos *punteroCargo);
void agregarCargos(Cargos *punteroCargo);
int guardarCargos(Cargos cargo);
void consultarCargos();
void modificarCargos();
int leerCargoContador();
void guardarCargoContador(int contador);
void eliminarCargos();

int main() {
    int opcion = 0;

    Cargos c = {0, "", 0.0};
    Estaciones e = {0, ""};
    Empleados emp = {0, "", "", "", "", "", {0, 0, 0}, 0, 0, "", 0};
    Nominas n = {0, 0, 0, "", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    do {
        opcion = menu();
        switch (opcion) {
            case 1:
                empleados(&emp);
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
    printf("   _____ _____ _____ _____ _____           \n");
    printf("  |   __| __  |  |  |  _  |     |          \n");
    printf("  |  |  |    -|  |  |   __|  |  |          \n");
    printf("  |_____|__|__|_____|__|  |_____|          \n");
    printf(" _____ _____ _____ _____ _____ _____ _____ \n");
    printf("|  _  | __  |     |   __|   | |     |     |\n");
    printf("|     |    -|   --|   __| | | |-   -|  |  |\n");
    printf("|__|__|__|__|_____|_____|_|___|_____|_____|\n\n");
    printf("|#########################################|\n");
    printf("|############ MENU PRINCIPAL #############|\n");
    printf("|#########################################|\n");
    printf("|\t\t\t\t\t  |\n");
    printf("|\t\t1. Empleados\t\t  |\n");
    printf("|\t\t2. Nominas\t\t  |\n");
    printf("|\t\t3. Estacion\t\t  |\n");
    printf("|\t\t4. Cargos\t\t  |\n");
    printf("|\t\t5. Salir\t\t  |\n");
    printf("|-----------------------------------------|\n");
    printf("| Eliga una opcion: ");
    if (scanf("%d", &opcion) != 1) {
        fflush(stdin);
        opcion = 0;
    }
    return opcion;
}

void subMenu(char *texto) {
    printf("|#########################################|\n");
    printf("|############ Menu %s #############|\n", texto);
    printf("|#########################################|\n");
    printf("|\t\t\t\t\t  |\n");
    printf("|\t\t1. Agregar\t\t  |\n");
    printf("|\t\t2. Consultar\t\t  |\n");
    printf("|\t\t3. Modificar\t\t  |\n");
    printf("|\t\t4. Eliminar\t\t  |\n");
    printf("|\t\t5. Salir\t\t  |\n");
    printf("|-----------------------------------------|\n");
    printf("| Eliga una opcion: ");
}

//######################################################################################################################
//##########################################        Empleados         ##################################################
//######################################################################################################################

void empleados(Empleados *punteroEmpleado) {

    contadorEmpleados = leerEmpleadoContador();

    system("cls");
    int opcion = 0;
    subMenu("Empleados");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            if (agregarEmpleado(punteroEmpleado)) {
                if (guardarEmpleado(*punteroEmpleado)) {
                    contadorEmpleados++;
                    guardarEmpleadoContador(contadorEmpleados);
                    printf("Empleado registrado correctamente\n");
                }
                else
                    printf("No se pudo guardar el empleado\n");
            }
            system("pause");
            break;
        case 2:
            consultarEmpleados();
            system("pause");
            break;
        case 3:
            modificarEmpleados();
            break;
        case 4:
            eliminarEmpleados();
            break;
        case 5:
            break;
    }
}

int agregarEmpleado(Empleados *punteroEmpleado) {
    system("cls");

    char nombreAux[TAM];
    float sueldoAux;

    printf("Codigo: %d\n", contadorEmpleados + 1);
    punteroEmpleado->codigo = contadorEmpleados + 1;

    printf("Nombre: ");
    fflush(stdin);
    gets(punteroEmpleado->nombre);
    if (punteroEmpleado->nombre[0] == '\0') {
        printf("El nombre no puede quedar vacio\n");
        return 0;
    }

    printf("Cedula: ");
    fflush(stdin);
    gets(punteroEmpleado->cedula);
    if (punteroEmpleado->cedula[0] == '\0') {
        printf("La cedula no puede quedar vacia\n");
        return 0;
    }

    printf("Telefono: ");
    fflush(stdin);
    gets(punteroEmpleado->telefono);

    printf("Corro Electronico: ");
    fflush(stdin);
    gets(punteroEmpleado->email);

    printf("Direccion: ");
    fflush(stdin);
    gets(punteroEmpleado->direccion);

    printf("Fecha de entrada - Dia: ");
    if (scanf("%d", &punteroEmpleado->fechaEntrada.dia) != 1 ||
        punteroEmpleado->fechaEntrada.dia < 1 || punteroEmpleado->fechaEntrada.dia > 31) {
        fflush(stdin);
        printf("Dia invalido\n");
        return 0;
    }
    fflush(stdin);

    printf("Fecha de entrada - Mes: ");
    if (scanf("%d", &punteroEmpleado->fechaEntrada.mes) != 1 ||
        punteroEmpleado->fechaEntrada.mes < 1 || punteroEmpleado->fechaEntrada.mes > 12) {
        fflush(stdin);
        printf("Mes invalido\n");
        return 0;
    }
    fflush(stdin);

    printf("Fecha de entrada - Año: ");
    if (scanf("%d", &punteroEmpleado->fechaEntrada.ano) != 1 ||
        punteroEmpleado->fechaEntrada.ano < 1 || punteroEmpleado->fechaEntrada.ano > 2100) {
        fflush(stdin);
        printf("Año invalido\n");
        return 0;
    }
    fflush(stdin);

    if (punteroEmpleado->fechaEntrada.ano < 100)
        punteroEmpleado->fechaEntrada.ano = punteroEmpleado->fechaEntrada.ano + 2000;

    consultarEstaciones();
    printf("Estacion (Codigo): ");
    if (scanf("%d", &punteroEmpleado->estacion) != 1 ||
        buscarEstacion(punteroEmpleado->estacion, nombreAux) == 0) {
        fflush(stdin);
        printf("Estacion no registrada\n");
        return 0;
    }
    fflush(stdin);

    consultarCargos();
    printf("Cargo (Codigo): ");
    if (scanf("%d", &punteroEmpleado->cargo) != 1 ||
        buscarCargo(punteroEmpleado->cargo, nombreAux, &sueldoAux) == 0) {
        fflush(stdin);
        printf("Cargo no registrado\n");
        return 0;
    }
    fflush(stdin);

    printf("Tipo de Cuenta Bancaria: ");
    fflush(stdin);
    gets(punteroEmpleado->tipoCuentaBancaria);

    printf("Cuenta Bancaria: ");
    if (scanf("%d", &punteroEmpleado->cuentaBancaria) != 1 || punteroEmpleado->cuentaBancaria <= 0) {
        fflush(stdin);
        printf("Cuenta bancaria invalida\n");
        return 0;
    }
    fflush(stdin);

    return 1;
}

int guardarEmpleado(Empleados empleado) {
    int guardado = 0;
    int hayContenido = 0;
    int ultimoCaracter = 0;
    int existe = 0;
    char linea[512];
    int codigo;
    FILE *f = fopen(EMPLEADOS_ARCHIVO, "r");
    if (f != NULL) {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;", &codigo) == 1 && codigo == empleado.codigo)
                existe = 1;
            hayContenido = 1;
            ultimoCaracter = linea[strlen(linea) - 1];
        }
        fclose(f);
    }

    if (existe) {
        printf("Ya existe un empleado con el codigo %d\n", empleado.codigo);
        return 0;
    }

    f = fopen(EMPLEADOS_ARCHIVO, "a");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
    }
    else {
        if (hayContenido && ultimoCaracter != '\n')
            fprintf(f, "\n");
        if (fprintf(f, "%d;%s;%s;%s;%s;%s;%d/%d/%d;%d;%d;%s;%d\n",
            empleado.codigo, empleado.nombre, empleado.cedula, empleado.telefono, empleado.email,
            empleado.direccion, empleado.fechaEntrada.dia, empleado.fechaEntrada.mes, empleado.fechaEntrada.ano,
            empleado.estacion, empleado.cargo, empleado.tipoCuentaBancaria, empleado.cuentaBancaria) > 0)
            guardado = 1;
        if (fclose(f) != 0)
            guardado = 0;
    }
    return guardado;
}

int leerEmpleadoContador() {
    int contador = 0;
    int codigo;
    char linea[512];
    FILE *f = fopen(EMPLEADOS_CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }

    f = fopen(EMPLEADOS_ARCHIVO, "r");
    if (f != NULL) {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;", &codigo) == 1 && codigo > contador)
                contador = codigo;
        }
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

int buscarCargo(int codigo, char *nombre, float *sueldoBase) {
    Cargos cargo;
    char linea[256];
    int encontrado = 0;
    FILE *f = fopen(CARGO_ARCHIVO, "r");
    if (f != NULL) {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^;];%f",
                       &cargo.codigo, cargo.nombre, &cargo.sueldoBase) == 3) {
                if (cargo.codigo == codigo) {
                    strcpy(nombre, cargo.nombre);
                    *sueldoBase = cargo.sueldoBase;
                    encontrado = 1;
                    break;
                }
            }
        }
        fclose(f);
    }
    return encontrado;
}

int buscarEstacion(int codigo, char *nombre) {
    Estaciones estacion;
    char linea[256];
    int encontrado = 0;
    FILE *f = fopen(ESTACION_ARCHIVO, "r");
    if (f != NULL) {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^\n]", &estacion.codigo, estacion.nombre) == 2) {
                if (estacion.codigo == codigo) {
                    strcpy(nombre, estacion.nombre);
                    encontrado = 1;
                    break;
                }
            }
        }
        fclose(f);
    }
    return encontrado;
}

void formatearFecha(FechaEntrada fechaEntrada, FormatoFecha formato,
                    FechaCompleta *punteroFecha, char *texto) {
    int ano = fechaEntrada.ano;

    if (ano < 100)
        ano = ano + 2000;

    if (formato == FECHA_TEXTO) {
        sprintf(punteroFecha->texto, "%02d/%02d/%04d", fechaEntrada.dia, fechaEntrada.mes, ano);
        strcpy(texto, punteroFecha->texto);
    }
    else {
        punteroFecha->numero = ano * 10000 + fechaEntrada.mes * 100 + fechaEntrada.dia;
        sprintf(texto, "%d", punteroFecha->numero);
    }
}

void consultarEmpleados() {
    system("cls");
    Empleados emp;
    char linea[512];
    char nombreCargo[60];
    char nombreEstacion[60];
    char textoFecha[16];
    float sueldoBase;
    int invalidos = 0;
    FechaCompleta fecha;
    FILE *f = fopen(EMPLEADOS_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay empleados registrados\n");
    }
    else {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^;];%15[^;];%15[^;];%29[^;];%59[^;];%d/%d/%d;%d;%d;%15[^;];%d",
                       &emp.codigo, emp.nombre, emp.cedula, emp.telefono, emp.email, emp.direccion,
                       &emp.fechaEntrada.dia, &emp.fechaEntrada.mes, &emp.fechaEntrada.ano,
                       &emp.estacion, &emp.cargo, emp.tipoCuentaBancaria, &emp.cuentaBancaria) == 13) {

                if (buscarCargo(emp.cargo, nombreCargo, &sueldoBase) == 0) {
                    strcpy(nombreCargo, "N/A");
                    sueldoBase = 0;
                }

                if (buscarEstacion(emp.estacion, nombreEstacion) == 0)
                    strcpy(nombreEstacion, "N/A");

                formatearFecha(emp.fechaEntrada, FECHA_TEXTO, &fecha, textoFecha);

                printf("Codigo: %d\n", emp.codigo);
                printf("Nombre: %s\n", emp.nombre);
                printf("Cedula: %s\n", emp.cedula);
                printf("Telefono: %s\n", emp.telefono);
                printf("Correo Electronico: %s\n", emp.email);
                printf("Direccion: %s\n", emp.direccion);
                printf("Fecha de entrada: %s\n", textoFecha);
                printf("Cargo: %s\n", nombreCargo);
                printf("Estacion: %s\n", nombreEstacion);
                printf("Tipo de cuenta: %s\n", emp.tipoCuentaBancaria);
                printf("Cuenta Bancaria: %d\n", emp.cuentaBancaria);
                printf("Sueldo base mensual: %.2f\n", sueldoBase);
                printf("Sueldo T: %.2f\n\n", sueldoBase);
            }
            else
                invalidos++;
        }
        fclose(f);

        if (invalidos > 0)
            printf("%d lineas con formato invalido\n", invalidos);
    }
}

void modificarEmpleados() {
    system("cls");

    FILE *f = fopen(EMPLEADOS_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay empleados registrados\n");
        system("pause");
        return;
    }

    Empleados lista[LIM];
    int total = 0;
    char linea[512];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^;];%15[^;];%15[^;];%29[^;];%59[^;];%d/%d/%d;%d;%d;%15[^;];%d",
                   &lista[total].codigo, lista[total].nombre, lista[total].cedula, lista[total].telefono,
                   lista[total].email, lista[total].direccion, &lista[total].fechaEntrada.dia,
                   &lista[total].fechaEntrada.mes, &lista[total].fechaEntrada.ano,
                   &lista[total].estacion, &lista[total].cargo, lista[total].tipoCuentaBancaria,
                   &lista[total].cuentaBancaria) == 13) {
            total++;
        }
    }
    fclose(f);

    int codigo, i, posicion = -1;

    consultarEmpleados();
    printf("\nCodigo del empleado a modificar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Empleado no encontrado\n");
        system("pause");
        return;
    }

    printf("Nombre actual: %s\n", lista[posicion].nombre);
    printf("Nuevo nombre: ");
    fflush(stdin);
    gets(lista[posicion].nombre);

    printf("Cedula actual: %s\n", lista[posicion].cedula);
    printf("Nueva cedula: ");
    fflush(stdin);
    gets(lista[posicion].cedula);

    printf("Telefono actual: %s\n", lista[posicion].telefono);
    printf("Nuevo telefono: ");
    fflush(stdin);
    gets(lista[posicion].telefono);

    printf("Email actual: %s\n", lista[posicion].email);
    printf("Nuevo email: ");
    fflush(stdin);
    gets(lista[posicion].email);

    printf("Direccion actual: %s\n", lista[posicion].direccion);
    printf("Nueva direccion: ");
    fflush(stdin);
    gets(lista[posicion].direccion);

    printf("Fecha actual: %02d/%02d/%04d\n", lista[posicion].fechaEntrada.dia,
           lista[posicion].fechaEntrada.mes, lista[posicion].fechaEntrada.ano);
    printf("Nueva fecha - Dia: ");
    scanf("%d", &lista[posicion].fechaEntrada.dia);
    printf("Nueva fecha - Mes: ");
    scanf("%d", &lista[posicion].fechaEntrada.mes);
    printf("Nueva fecha - Año: ");
    scanf("%d", &lista[posicion].fechaEntrada.ano);

    printf("Estacion actual: %d\n", lista[posicion].estacion);
    printf("Nueva estacion (Codigo): ");
    scanf("%d", &lista[posicion].estacion);

    printf("Cargo actual: %d\n", lista[posicion].cargo);
    printf("Nuevo cargo (Codigo): ");
    scanf("%d", &lista[posicion].cargo);

    printf("Tipo de cuenta actual: %s\n", lista[posicion].tipoCuentaBancaria);
    printf("Nuevo tipo de cuenta: ");
    fflush(stdin);
    gets(lista[posicion].tipoCuentaBancaria);

    printf("Cuenta actual: %d\n", lista[posicion].cuentaBancaria);
    printf("Nueva cuenta: ");
    scanf("%d", &lista[posicion].cuentaBancaria);

    f = fopen(EMPLEADOS_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        fprintf(f, "%d;%s;%s;%s;%s;%s;%d/%d/%d;%d;%d;%s;%d\n",
                lista[i].codigo, lista[i].nombre, lista[i].cedula, lista[i].telefono, lista[i].email,
                lista[i].direccion, lista[i].fechaEntrada.dia, lista[i].fechaEntrada.mes,
                lista[i].fechaEntrada.ano, lista[i].estacion, lista[i].cargo,
                lista[i].tipoCuentaBancaria, lista[i].cuentaBancaria);
    }
    fclose(f);

    printf("Empleado modificado correctamente\n");
    system("pause");
}

void eliminarEmpleados() {
    system("cls");

    FILE *f = fopen(EMPLEADOS_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay empleados registrados\n");
        system("pause");
        return;
    }

    Empleados lista[LIM];
    int total = 0;
    char linea[512];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^;];%15[^;];%15[^;];%29[^;];%59[^;];%d/%d/%d;%d;%d;%15[^;];%d",
                   &lista[total].codigo, lista[total].nombre, lista[total].cedula, lista[total].telefono,
                   lista[total].email, lista[total].direccion, &lista[total].fechaEntrada.dia,
                   &lista[total].fechaEntrada.mes, &lista[total].fechaEntrada.ano,
                   &lista[total].estacion, &lista[total].cargo, lista[total].tipoCuentaBancaria,
                   &lista[total].cuentaBancaria) == 13) {
            total++;
        }
    }
    fclose(f);

    int codigo, i, posicion = -1;

    for (i = 0; i < total; i++) {
        printf("%02d - %s (%s)\n", lista[i].codigo, lista[i].nombre, lista[i].cedula);
    }

    printf("\nCodigo del empleado a eliminar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Empleado no encontrado\n");
        system("pause");
        return;
    }

    char confirmar;
    printf("Empleado: %s. Desea eliminar? (s/n): ", lista[posicion].nombre);
    fflush(stdin);
    scanf("%c", &confirmar);

    if (confirmar != 's' && confirmar != 'S') {
        printf("No se elimino nada\n");
        system("pause");
        return;
    }

    f = fopen(EMPLEADOS_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        if (i != posicion) {
            fprintf(f, "%d;%s;%s;%s;%s;%s;%d/%d/%d;%d;%d;%s;%d\n",
                    lista[i].codigo, lista[i].nombre, lista[i].cedula, lista[i].telefono, lista[i].email,
                    lista[i].direccion, lista[i].fechaEntrada.dia, lista[i].fechaEntrada.mes,
                    lista[i].fechaEntrada.ano, lista[i].estacion, lista[i].cargo,
                    lista[i].tipoCuentaBancaria, lista[i].cuentaBancaria);
        }
    }
    fclose(f);

    printf("Empleado eliminado correctamente\n");
    system("pause");
}

//######################################################################################################################
//###########################################        Nominas         ###################################################
//######################################################################################################################

void nominas(Nominas *punteroNomina) {

    contadorNominas = leerNominaContador();

    system("cls");
    int opcion = 0;
    subMenu("Nominas");
    scanf("%d", &opcion);

    switch (opcion) {
        case 1:
            punteroNomina->codigo = 0;
            agregarNominas(punteroNomina);
            if (punteroNomina->codigo != 0) {
                if (guardarNominas(*punteroNomina)) {
                    contadorNominas++;
                    guardarNominaContador(contadorNominas);
                    printf("Nomina registrada correctamente\n");
                } else {
                    printf("No se pudo guardar la nomina\n");
                }
            }
            system("pause");
            break;
        case 2:
            consultarNominas();
            system("pause");
            break;
        case 3:
            modificarNominas();
            break;
        case 4:
            eliminarNominas();
            break;
        case 5:
            break;
    }
}

void agregarNominas(Nominas *punteroNomina) {
    system("cls");
    char linea[512];
    int dia = 0, mes = 0, ano = 0;
    int buscarEstacion, buscarEmpleado;
    int estEncontrada = 0, empEncontrado = 0, cargoEncontrado = 0;
    Estaciones est;
    Empleados emp;
    Cargos car;

    FILE *fe = fopen(ESTACION_ARCHIVO, "r");
    if (fe == NULL) {
        printf("No hay estaciones registradas\n");
        return;
    }

    while (fgets(linea, sizeof(linea), fe) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &est.codigo, est.nombre) == 2) {
            printf("%02d - %s\n", est.codigo, est.nombre);
        }
    }
    fclose(fe);

    printf("\nCodigo de la estacion para agregar su nomina: ");
    scanf("%d", &buscarEstacion);

    fe = fopen(ESTACION_ARCHIVO, "r");
    while (fgets(linea, sizeof(linea), fe) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &est.codigo, est.nombre) == 2 && est.codigo == buscarEstacion) {
            estEncontrada = 1;
            break;
        }
    }
    fclose(fe);

    if (!estEncontrada) {
        printf("Estacion no encontrada\n");
        return;
    }

    system("cls");
    printf("Agregar nomina en estacion: %s\n\n", est.nombre);

    printf("Fecha de nomina (dd/mm/aaaa): ");
    if (scanf("%d/%d/%d", &dia, &mes, &ano) != 3 || dia < 1 || dia > 31 ||
        mes < 1 || mes > 12 || ano < 1 || ano > 2100) {
        fflush(stdin);
        printf("Fecha invalida\n");
        return;
    }

    if (ano < 100)
        ano = ano + 2000;

    printf("Codigo del empleado: ");
    scanf("%d", &buscarEmpleado);

    FILE *femp = fopen(EMPLEADOS_ARCHIVO, "r");
    if (femp == NULL) {
        printf("No hay empleados registrados\n");
        return;
    }

    while (fgets(linea, sizeof(linea), femp) != NULL) {
        if (sscanf(linea, "%d;%59[^;];%15[^;];%15[^;];%29[^;];%59[^;];%d/%d/%d;%d;%d;%15[^;];%d",
                   &emp.codigo, emp.nombre, emp.cedula, emp.telefono, emp.email, emp.direccion,
                   &emp.fechaEntrada.dia, &emp.fechaEntrada.mes, &emp.fechaEntrada.ano,
                   &emp.estacion, &emp.cargo, emp.tipoCuentaBancaria, &emp.cuentaBancaria) == 13) {
            if (emp.codigo == buscarEmpleado && emp.estacion == buscarEstacion) {
                empEncontrado = 1;
                break;
            }
        }
    }
    fclose(femp);

    if (!empEncontrado) {
        printf("Empleado no encontrado en esta estacion\n");
        return;
    }

    if (emp.fechaEntrada.ano < 100)
        emp.fechaEntrada.ano = emp.fechaEntrada.ano + 2000;

    FILE *fcar = fopen(CARGO_ARCHIVO, "r");
    if (fcar != NULL) {
        while (fgets(linea, sizeof(linea), fcar) != NULL) {
            if (sscanf(linea, "%d;%59[^;];%f", &car.codigo, car.nombre, &car.sueldoBase) == 3) {
                if (car.codigo == emp.cargo) {
                    cargoEncontrado = 1;
                    break;
                }
            }
        }
        fclose(fcar);
    }

    if (!cargoEncontrado) {
        printf("El cargo del empleado no esta registrado\n");
        return;
    }

    sprintf(punteroNomina->periodo, "%02d/%d", mes, ano);

    int repetida = 0;
    FILE *fn = fopen(NOMINA_ARCHIVO, "r");
    if (fn != NULL) {
        char lineaN[512];
        Nominas otra;
        while (fgets(lineaN, sizeof(lineaN), fn) != NULL) {
            if (sscanf(lineaN, "%d;%d;%d;%7[^;]", &otra.codigo, &otra.codigoEstacion,
                       &otra.codigoEmpleado, otra.periodo) == 4 &&
                otra.codigoEmpleado == buscarEmpleado &&
                strcmp(otra.periodo, punteroNomina->periodo) == 0)
                repetida = 1;
        }
        fclose(fn);
    }

    if (repetida) {
        printf("Ya existe una nomina de ese empleado para el periodo %s\n", punteroNomina->periodo);
        return;
    }

    printf("\nCodigo: %d\n", contadorNominas + 1);
    punteroNomina->codigo = contadorNominas + 1;
    punteroNomina->codigoEstacion = buscarEstacion;
    punteroNomina->codigoEmpleado = buscarEmpleado;
    punteroNomina->sueldoQuincena = car.sueldoBase / 2.0;
    punteroNomina->comision = 0.0;

    printf("Empleado: %s\n", emp.nombre);
    printf("Sueldo base: %.2f (Quincena: %.2f)\n\n", car.sueldoBase, punteroNomina->sueldoQuincena);

    printf("Incentivo: ");
    scanf("%f", &punteroNomina->incentivo);

    printf("Otro descuento: ");
    scanf("%f", &punteroNomina->otroDesc);

    int anosAntiguedad = ano - emp.fechaEntrada.ano;
    if (mes < emp.fechaEntrada.mes || (mes == emp.fechaEntrada.mes && dia < emp.fechaEntrada.dia)) {
        anosAntiguedad--;
    }

    if (anosAntiguedad >= 1) {
        int diasVac = (anosAntiguedad > 5) ? 18 : 14;
        punteroNomina->vacaciones = (car.sueldoBase / 23.83) * diasVac;
    } else {
        punteroNomina->vacaciones = 0.0;
    }

    if (mes == 12) {
        int mesesTrabajados = (emp.fechaEntrada.ano < ano) ? 12 : (12 - emp.fechaEntrada.mes + 1);
        if (mesesTrabajados < 1) mesesTrabajados = 1;
        punteroNomina->regalia = (car.sueldoBase * mesesTrabajados) / 12.0;
    } else {
        punteroNomina->regalia = 0.0;
    }

    punteroNomina->totalIngreso = punteroNomina->sueldoQuincena + punteroNomina->incentivo +
                                  punteroNomina->comision + punteroNomina->vacaciones + punteroNomina->regalia;

    float base = punteroNomina->sueldoQuincena + punteroNomina->comision + punteroNomina->vacaciones;
    punteroNomina->descAFP = base * 0.0287;

    punteroNomina->totalDeducciones = punteroNomina->descAFP + punteroNomina->otroDesc;
    punteroNomina->sueldoNeto = punteroNomina->totalIngreso - punteroNomina->totalDeducciones;
}

int guardarNominas(Nominas nomina) {
    int guardado = 0;
    FILE *f = fopen(NOMINA_ARCHIVO, "a");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
    } else {
        if (fprintf(f, "%d;%d;%d;%s;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f\n",
                    nomina.codigo, nomina.codigoEstacion, nomina.codigoEmpleado, nomina.periodo,
                    nomina.sueldoQuincena,
                    nomina.incentivo, nomina.comision, nomina.vacaciones, nomina.regalia, nomina.totalIngreso,
                    nomina.descAFP, nomina.otroDesc, nomina.totalDeducciones, nomina.sueldoNeto) > 0) {
            guardado = 1;
        }
        if (fclose(f) != 0)
            guardado = 0;
    }
    return guardado;
}

void consultarNominas() {
    system("cls");
    char linea[512];
    Estaciones est;
    Nominas n;
    Empleados emp;
    int estacionSeleccionada;
    char nombresEstacion[LIM][TAM];
    int totalEstacion[LIM];
    float totales[LIM][CONCEPTOS];
    int filas = 0;
    int i, j;

    FILE *fe = fopen(ESTACION_ARCHIVO, "r");
    if (fe == NULL) {
        printf("No hay estaciones registradas\n");
        return;
    }

    while (fgets(linea, sizeof(linea), fe) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &est.codigo, est.nombre) == 2) {
            int countEmp = 0;
            for (j = 0; j < CONCEPTOS; j++)
                totales[filas][j] = 0;
            FILE *fn = fopen(NOMINA_ARCHIVO, "r");
            if (fn != NULL) {
                char lineaN[512];
                while (fgets(lineaN, sizeof(lineaN), fn) != NULL) {
                    if (sscanf(lineaN, "%d;%d;%d;%7[^;];%f;%f;%f;%f;%f;%f;%f;%f;%f;%f",
                               &n.codigo, &n.codigoEstacion, &n.codigoEmpleado, n.periodo,
                               &n.sueldoQuincena, &n.incentivo, &n.comision, &n.vacaciones,
                               &n.regalia, &n.totalIngreso, &n.descAFP, &n.otroDesc,
                               &n.totalDeducciones, &n.sueldoNeto) == 14) {
                        if (n.codigoEstacion == est.codigo) {
                            countEmp++;
                            totales[filas][0] = totales[filas][0] + n.sueldoQuincena;
                            totales[filas][1] = totales[filas][1] + n.incentivo;
                            totales[filas][2] = totales[filas][2] + n.vacaciones;
                            totales[filas][3] = totales[filas][3] + n.totalIngreso;
                            totales[filas][4] = totales[filas][4] + n.totalDeducciones;
                            totales[filas][5] = totales[filas][5] + n.sueldoNeto;
                        }
                    }
                }
                fclose(fn);
            }
            strcpy(nombresEstacion[filas], est.nombre);
            totalEstacion[filas] = countEmp;
            printf("%02d - %s (%d Empleados)\n", est.codigo, est.nombre, countEmp);
            filas++;
        }
    }
    fclose(fe);

    printf("\nSeleccione la estacion para consultar: ");
    scanf("%d", &estacionSeleccionada);

    char nombreEstacion[TAM] = "Desconocida";
    fe = fopen(ESTACION_ARCHIVO, "r");
    while (fgets(linea, sizeof(linea), fe) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &est.codigo, est.nombre) == 2 && est.codigo == estacionSeleccionada) {
            strcpy(nombreEstacion, est.nombre);
            break;
        }
    }
    fclose(fe);

    system("cls");
    printf("Estacion: %s\n\n", nombreEstacion);

    int encontradas = 0;
    FILE *fn = fopen(NOMINA_ARCHIVO, "r");
    if (fn != NULL) {
        while (fgets(linea, sizeof(linea), fn) != NULL) {
            if (sscanf(linea, "%d;%d;%d;%7[^;];%f;%f;%f;%f;%f;%f;%f;%f;%f;%f",
                       &n.codigo, &n.codigoEstacion, &n.codigoEmpleado, n.periodo,
                       &n.sueldoQuincena, &n.incentivo, &n.comision, &n.vacaciones,
                       &n.regalia, &n.totalIngreso, &n.descAFP, &n.otroDesc,
                       &n.totalDeducciones, &n.sueldoNeto) == 14) {
                if (n.codigoEstacion == estacionSeleccionada) {
                    char nombreEmpleado[TAM] = "N/A", cedulaEmpleado[16] = "N/A";
                    int cuentaEmpleado = 0;

                    FILE *femp = fopen(EMPLEADOS_ARCHIVO, "r");
                    if (femp != NULL) {
                        char lineaE[512];
                        while (fgets(lineaE, sizeof(lineaE), femp) != NULL) {
                            if (sscanf(lineaE, "%d;%59[^;];%15[^;];%15[^;];%29[^;];%59[^;];%d/%d/%d;%d;%d;%15[^;];%d",
                                       &emp.codigo, emp.nombre, emp.cedula, emp.telefono, emp.email, emp.direccion,
                                       &emp.fechaEntrada.dia, &emp.fechaEntrada.mes, &emp.fechaEntrada.ano,
                                       &emp.estacion, &emp.cargo, emp.tipoCuentaBancaria, &emp.cuentaBancaria) == 13) {
                                if (emp.codigo == n.codigoEmpleado) {
                                    strcpy(nombreEmpleado, emp.nombre);
                                    strcpy(cedulaEmpleado, emp.cedula);
                                    cuentaEmpleado = emp.cuentaBancaria;
                                    break;
                                }
                            }
                        }
                        fclose(femp);
                    }

                    encontradas++;

                    printf("Codigo: %d\n", n.codigo);
                    printf("Periodo: %s\n", n.periodo);
                    printf("Empleado: %s\n", nombreEmpleado);
                    printf("Cedula: %s\n", cedulaEmpleado);
                    printf("Cuenta Bancaria: %d\n", cuentaEmpleado);
                    printf("Sueldo quincenal: %.2f\n", n.sueldoQuincena);
                    printf("Incentivo: %.2f\n", n.incentivo);
                    printf("Comision: %.2f\n", n.comision);
                    printf("Vacaciones: %.2f\n", n.vacaciones);
                    printf("Regalia: %.2f\n", n.regalia);
                    printf("Total ingresos: %.2f\n", n.totalIngreso);
                    printf("Desc. AFP: %.2f\n", n.descAFP);
                    printf("Otro descuento: %.2f\n", n.otroDesc);
                    printf("Total deducciones: %.2f\n", n.totalDeducciones);
                    printf("Sueldo neto: %.2f\n\n", n.sueldoNeto);
                }
            }
        }
        fclose(fn);
    }

    if (encontradas == 0)
        printf("No hay nominas registradas en esta estacion\n");

    printf("\n--- Resumen por estacion ---\n\n");
    for (i = 0; i < filas; i++) {
        printf("Estacion: %s\n", nombresEstacion[i]);
        printf("Nominas: %d\n", totalEstacion[i]);
        printf("Sueldo quincenal: %.2f\n", totales[i][0]);
        printf("Incentivos: %.2f\n", totales[i][1]);
        printf("Vacaciones: %.2f\n", totales[i][2]);
        printf("Total ingresos: %.2f\n", totales[i][3]);
        printf("Total deducciones: %.2f\n", totales[i][4]);
        printf("Sueldo neto: %.2f\n\n", totales[i][5]);
    }
}

void modificarNominas() {
    system("cls");

    FILE *fn = fopen(NOMINA_ARCHIVO, "r");
    if (fn == NULL) {
        printf("No hay nominas registradas\n");
        system("pause");
        return;
    }

    Nominas lista[LIM];
    int total = 0;
    char linea[512];

    while (total < LIM && fgets(linea, sizeof(linea), fn) != NULL) {
        if (sscanf(linea, "%d;%d;%d;%7[^;];%f;%f;%f;%f;%f;%f;%f;%f;%f;%f",
                   &lista[total].codigo, &lista[total].codigoEstacion, &lista[total].codigoEmpleado,
                   lista[total].periodo, &lista[total].sueldoQuincena, &lista[total].incentivo,
                   &lista[total].comision, &lista[total].vacaciones, &lista[total].regalia,
                   &lista[total].totalIngreso, &lista[total].descAFP, &lista[total].otroDesc,
                   &lista[total].totalDeducciones, &lista[total].sueldoNeto) == 14) {
            total++;
        }
    }
    fclose(fn);

    int codigo, i, posicion = -1;

    for (i = 0; i < total; i++) {
        printf("Codigo: %02d - Periodo: %s - Empleado: %d - Estacion: %d - Neto: %.2f\n",
               lista[i].codigo, lista[i].periodo, lista[i].codigoEmpleado, lista[i].codigoEstacion, lista[i].sueldoNeto);
    }

    printf("\nCodigo de la nomina a modificar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Nomina no encontrada\n");
        system("pause");
        return;
    }

    printf("Incentivo actual: %.2f\n", lista[posicion].incentivo);
    printf("Nuevo incentivo: ");
    scanf("%f", &lista[posicion].incentivo);
    fflush(stdin);

    printf("Otro descuento actual: %.2f\n", lista[posicion].otroDesc);
    printf("Nuevo otro descuento: ");
    scanf("%f", &lista[posicion].otroDesc);
    fflush(stdin);

    lista[posicion].totalIngreso = lista[posicion].sueldoQuincena + lista[posicion].incentivo +
                                   lista[posicion].comision + lista[posicion].vacaciones + lista[posicion].regalia;
    lista[posicion].totalDeducciones = lista[posicion].descAFP + lista[posicion].otroDesc;
    lista[posicion].sueldoNeto = lista[posicion].totalIngreso - lista[posicion].totalDeducciones;

    fn = fopen(NOMINA_ARCHIVO, "w");
    if (fn == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        fprintf(fn, "%d;%d;%d;%s;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f\n",
                lista[i].codigo, lista[i].codigoEstacion, lista[i].codigoEmpleado, lista[i].periodo,
                lista[i].sueldoQuincena, lista[i].incentivo, lista[i].comision,
                lista[i].vacaciones, lista[i].regalia, lista[i].totalIngreso,
                lista[i].descAFP, lista[i].otroDesc, lista[i].totalDeducciones,
                lista[i].sueldoNeto);
    }
    fclose(fn);

    printf("Nomina modificada correctamente\n");
    system("pause");
}

void eliminarNominas() {
    system("cls");

    FILE *fn = fopen(NOMINA_ARCHIVO, "r");
    if (fn == NULL) {
        printf("No hay nominas registradas\n");
        system("pause");
        return;
    }

    Nominas lista[LIM];
    int total = 0;
    char linea[512];

    while (total < LIM && fgets(linea, sizeof(linea), fn) != NULL) {
        if (sscanf(linea, "%d;%d;%d;%7[^;];%f;%f;%f;%f;%f;%f;%f;%f;%f;%f",
                   &lista[total].codigo, &lista[total].codigoEstacion, &lista[total].codigoEmpleado,
                   lista[total].periodo, &lista[total].sueldoQuincena, &lista[total].incentivo,
                   &lista[total].comision, &lista[total].vacaciones, &lista[total].regalia,
                   &lista[total].totalIngreso, &lista[total].descAFP, &lista[total].otroDesc,
                   &lista[total].totalDeducciones, &lista[total].sueldoNeto) == 14) {
            total++;
        }
    }
    fclose(fn);

    int codigo, i, posicion = -1;

    for (i = 0; i < total; i++) {
        printf("Codigo: %02d - Periodo: %s - Empleado: %d - Estacion: %d - Neto: %.2f\n",
               lista[i].codigo, lista[i].periodo, lista[i].codigoEmpleado, lista[i].codigoEstacion, lista[i].sueldoNeto);
    }

    printf("\nCodigo de la nomina a eliminar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Nomina no encontrada\n");
        system("pause");
        return;
    }

    char confirmar;
    printf("Nomina #%d (Empleado: %d, Neto: %.2f). Desea eliminar? (s/n): ",
           lista[posicion].codigo, lista[posicion].codigoEmpleado, lista[posicion].sueldoNeto);
    fflush(stdin);
    scanf("%c", &confirmar);

    if (confirmar != 's' && confirmar != 'S') {
        printf("No se elimino nada\n");
        system("pause");
        return;
    }

    fn = fopen(NOMINA_ARCHIVO, "w");
    if (fn == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        if (i != posicion) {
            fprintf(fn, "%d;%d;%d;%s;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f;%.2f\n",
                    lista[i].codigo, lista[i].codigoEstacion, lista[i].codigoEmpleado, lista[i].periodo,
                    lista[i].sueldoQuincena, lista[i].incentivo, lista[i].comision,
                    lista[i].vacaciones, lista[i].regalia, lista[i].totalIngreso,
                    lista[i].descAFP, lista[i].otroDesc, lista[i].totalDeducciones,
                    lista[i].sueldoNeto);
        }
    }
    fclose(fn);

    printf("Nomina eliminada correctamente\n");
    system("pause");
}

int leerNominaContador() {
    int contador = 0;
    FILE *f = fopen(NOMINA_CONTADOR, "r");
    if (f != NULL) {
        fscanf(f, "%d", &contador);
        fclose(f);
    }
    return contador;
}

void guardarNominaContador(int contador) {
    FILE *f = fopen(NOMINA_CONTADOR, "w");
    if (f == NULL)
        printf("Error al abrir el archivo del contador\n");
    else {
        fprintf(f, "%d", contador);
        fclose(f);
    }
}

//######################################################################################################################
//##########################################        Estaciones        ##################################################
//######################################################################################################################

void estaciones(Estaciones *punteroEstacion) {

    contadorEstaciones = leerEstacionContador();

    system("cls");
    int opcion = 0;
    subMenu("Estaciones");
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
            system("cls");
            consultarEstaciones();
            system("pause");
            break;
        case 3:
            modificarEstaciones();
            break;
        case 4:
            eliminarEstaciones();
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
    printf("\n");
    Estaciones e;
    char linea[256];
    int invalidos = 0;
    FILE *f = fopen(ESTACION_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay estaciones registradas\n");
    }
    else {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^\n]",
                       &e.codigo, e.nombre) == 2) {
                printf("Codigo: %d\n", e.codigo);
                printf("Nombre: %s\n\n", e.nombre);
            }
            else
                invalidos++;
        }
        fclose(f);

        if (invalidos > 0)
            printf("%d lineas con formato invalido\n", invalidos);
    }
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

void modificarEstaciones() {
    system("cls");

    FILE *f = fopen(ESTACION_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay estaciones registradas\n");
        system("pause");
        return;
    }

    Estaciones lista[LIM];
    int total = 0;
    char linea[256];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &lista[total].codigo, lista[total].nombre) == 2)
            total++;
    }
    fclose(f);

    int codigo, i, posicion = -1;

    consultarEstaciones();
    printf("\nCodigo de la estacion a modificar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Estacion no encontrada\n");
        system("pause");
        return;
    }

    printf("Nombre actual: %s\n", lista[posicion].nombre);
    printf("Nuevo nombre: ");
    fflush(stdin);
    gets(lista[posicion].nombre);

    f = fopen(ESTACION_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        fprintf(f, "%d;%s\n", lista[i].codigo, lista[i].nombre);
    }
    fclose(f);

    printf("Estacion modificada correctamente\n");
    system("pause");
}

void eliminarEstaciones() {
    system("cls");

    FILE *f = fopen(ESTACION_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay estaciones registradas\n");
        system("pause");
        return;
    }

    Estaciones lista[LIM];
    int total = 0;
    char linea[256];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^\n]", &lista[total].codigo, lista[total].nombre) == 2)
            total++;
    }
    fclose(f);

    int codigo, i, posicion = -1;

    for (i = 0; i < total; i++) {
        printf("%02d - %s\n", lista[i].codigo, lista[i].nombre);
    }

    printf("\nCodigo de la estacion a eliminar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Estacion no encontrada\n");
        system("pause");
        return;
    }

    char confirmar;
    printf("Estacion: %s. Desea eliminar? (s/n): ", lista[posicion].nombre);
    fflush(stdin);
    scanf("%c", &confirmar);

    if (confirmar != 's' && confirmar != 'S') {
        printf("No se elimino nada\n");
        system("pause");
        return;
    }

    f = fopen(ESTACION_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        if (i != posicion) {
            fprintf(f, "%d;%s\n", lista[i].codigo, lista[i].nombre);
        }
    }
    fclose(f);

    printf("Estacion eliminada correctamente\n");
    system("pause");
}

//######################################################################################################################
//###########################################        CARGOS       ######################################################
//######################################################################################################################

void cargos(Cargos *punteroCargo) {

    contadorCargos = leerCargoContador();


    system("cls");
    int opcion = 0;
    subMenu("Cargos");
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
            system("cls");
            consultarCargos();
            system("pause");
            break;
        case 3:
            modificarCargos();
            break;
        case 4:
            eliminarCargos();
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
    printf("\n");
    Cargos c;
    char linea[256];
    int invalidos = 0;
    FILE *f = fopen(CARGO_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay cargos registrados\n");
        system("pause");
    }
    else {
        while (fgets(linea, sizeof(linea), f) != NULL) {
            if (sscanf(linea, "%d;%59[^;];%f",
                       &c.codigo, c.nombre, &c.sueldoBase) == 3) {
                printf("Codigo: %d\n", c.codigo);
                printf("Nombre: %s\n", c.nombre);
                printf("Sueldo base: %.2f\n\n", c.sueldoBase);
            }
            else
                invalidos++;
        }
        fclose(f);

        if (invalidos > 0)
            printf("%d lineas con formato invalido\n", invalidos);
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

void modificarCargos() {
    system("cls");

    FILE *f = fopen(CARGO_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay cargos registrados\n");
        system("pause");
        return;
    }

    Cargos lista[LIM];
    int total = 0;
    char linea[256];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^;];%f", &lista[total].codigo, lista[total].nombre,
                   &lista[total].sueldoBase) == 3)
            total++;
    }
    fclose(f);

    int codigo, i, posicion = -1;

    consultarCargos();
    printf("\nCodigo del cargo a modificar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Cargo no encontrado\n");
        system("pause");
        return;
    }

    printf("Nombre actual: %s\n", lista[posicion].nombre);
    printf("Nuevo nombre: ");
    fflush(stdin);
    gets(lista[posicion].nombre);

    printf("Sueldo base actual: %.2f\n", lista[posicion].sueldoBase);
    printf("Nuevo sueldo base: ");
    scanf("%f", &lista[posicion].sueldoBase);
    fflush(stdin);

    f = fopen(CARGO_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        fprintf(f, "%d;%s;%.2f\n", lista[i].codigo, lista[i].nombre, lista[i].sueldoBase);
    }
    fclose(f);

    printf("Cargo modificado correctamente\n");
    system("pause");
}

void eliminarCargos() {
    system("cls");

    FILE *f = fopen(CARGO_ARCHIVO, "r");
    if (f == NULL) {
        printf("No hay cargos registrados\n");
        system("pause");
        return;
    }

    Cargos lista[LIM];
    int total = 0;
    char linea[256];

    while (total < LIM && fgets(linea, sizeof(linea), f) != NULL) {
        if (sscanf(linea, "%d;%59[^;];%f", &lista[total].codigo, lista[total].nombre,
                   &lista[total].sueldoBase) == 3)
            total++;
    }
    fclose(f);

    int codigo, i, posicion = -1;

    for (i = 0; i < total; i++) {
        printf("%02d - %s (%.2f)\n", lista[i].codigo, lista[i].nombre, lista[i].sueldoBase);
    }

    printf("\nCodigo del cargo a eliminar: ");
    scanf("%d", &codigo);

    for (i = 0; i < total; i++) {
        if (lista[i].codigo == codigo) {
            posicion = i;
            break;
        }
    }

    if (posicion == -1) {
        printf("Cargo no encontrado\n");
        system("pause");
        return;
    }

    char confirmar;
    printf("Cargo: %s. Desea eliminar? (s/n): ", lista[posicion].nombre);
    fflush(stdin);
    scanf("%c", &confirmar);

    if (confirmar != 's' && confirmar != 'S') {
        printf("No se elimino nada\n");
        system("pause");
        return;
    }

    f = fopen(CARGO_ARCHIVO, "w");
    if (f == NULL) {
        printf("Error al abrir el archivo\n");
        system("pause");
        return;
    }

    for (i = 0; i < total; i++) {
        if (i != posicion) {
            fprintf(f, "%d;%s;%.2f\n", lista[i].codigo, lista[i].nombre, lista[i].sueldoBase);
        }
    }
    fclose(f);

    printf("Cargo eliminado correctamente\n");
    system("pause");
}