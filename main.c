#include <stdio.h>
#include "funciones.h"

int main(void)
{
    articulos_t articulos[CANT_ARTICULOS];
    int opcion;

    inicializar_articulos(&articulos[0]);

    printf("Bienvenido al Trabajo Practico 1 de Informatica 2\n");

    do
    {
        printf("\n========== MENU ==========\n");
        printf("1. Cargar ficha\n");
        printf("2. Mostrar articulos cargados\n");
        printf("3. Mostrar articulos ordenados por total\n");
        printf("0. Salir\n");
        printf("Ingrese opcion: ");
        scanf("%d", &opcion);

        switch(opcion)
        {
            case 1:
                cargar_ficha(&articulos[0]);
                break;

            case 2:
                mostrar_articulos(&articulos[0]);
                break;

            case 3:
                mostrar_articulos_ordenados(&articulos[0]);
                break;

            case 0:
                printf("\nFin del programa.\n");
                break;

            default:
                printf("\nOpcion invalida.\n");
                break;
        }

    } while(opcion != 0);

    return 0;
}