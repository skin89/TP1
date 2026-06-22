#include <stdio.h>
#include <string.h>
#include "funciones.h"

void inicializar_articulos(articulos_t *articulos)
{
    int i;

    for(i = 0; i < CANT_ARTICULOS; i++)
    {
        (articulos + i)->cargado = 0;
        (articulos + i)->descripcion[0] = '\0';
        (articulos + i)->cantidad_sucursal_1 = 0;
        (articulos + i)->cantidad_sucursal_2 = 0;
        (articulos + i)->cantidad_sucursal_3 = 0;
        (articulos + i)->total = 0;
    }
}

int pedir_entero_validado(const char *mensaje, int min, int max)
{
    int valor;

    do
    {
        printf("%s", mensaje);
        scanf("%d", &valor);

        if(valor < min || valor > max)
        {
            printf("Valor invalido. Debe estar entre %d y %d.\n", min, max);
        }

    } while(valor < min || valor > max);

    return valor;
}

void cargar_ficha(articulos_t *articulos)
{
    int sucursal;
    int numero_articulo;
    int cantidad;
    int posicion;
    articulos_t *articulo_actual;

    sucursal = pedir_entero_validado("Ingrese sucursal 1 a 3: ", 1, 3);

    numero_articulo = pedir_entero_validado("Ingrese numero de articulo 1 a 60: ", 1, 60);

    cantidad = pedir_entero_validado("Ingrese cantidad: ", 0, 999999);

    posicion = numero_articulo - 1;

    if(articulo_actual->cargado == 0)
    {
        printf("Ingrese descripcion del articulo: ");
        scanf(" %89[^\n]", articulo_actual->descripcion);

        articulo_actual->cargado = 1;
    }
    else
    {
        printf("Descripcion ya cargada: %s\n", articulo_actual->descripcion);
    }

    switch(sucursal)
    {
       case 1:
            articulo_actual->cantidad_sucursal_1 += cantidad;
            break;

        case 2:
            articulo_actual->cantidad_sucursal_2 += cantidad;
            break;

        case 3:
            articulo_actual->cantidad_sucursal_3 += cantidad;
            break;
    }

    articulos[posicion].total =
        articulos[posicion].cantidad_sucursal_1 +
        articulos[posicion].cantidad_sucursal_2 +
        articulos[posicion].cantidad_sucursal_3;

    printf("\nFicha cargada correctamente.\n");
}

void mostrar_articulos(articulos_t *articulos)
{
    int i;
    int hay_datos = 0;
    articulos_t *articulo_actual;

    printf("\n%-20s %-12s %-12s %-12s %-8s\n",
           "Articulo", "Sucursal 1", "Sucursal 2", "Sucursal 3", "Total");

    for(i = 0; i < CANT_ARTICULOS; i++)
    {
        articulo_actual = articulos + i;

        if(articulo_actual->cargado == 1)
        {
            hay_datos = 1;

            printf("%-20s %-12d %-12d %-12d %-8d\n",
                   articulo_actual->descripcion,
                   articulo_actual->cantidad_sucursal_1,
                   articulo_actual->cantidad_sucursal_2,
                   articulo_actual->cantidad_sucursal_3,
                   articulo_actual->total);
        }
    }

    if(hay_datos == 0)
    {
        printf("No hay articulos cargados.\n");
    }
}

void mostrar_articulos_ordenados(articulos_t *articulos)
{
    articulos_t copia[CANT_ARTICULOS];
    articulos_t aux;
    articulos_t *articulo_actual;
    int i, j;
    int cantidad_cargados = 0;

    for(i = 0; i < CANT_ARTICULOS; i++)
    {
        articulo_actual = articulos + i;

        if(articulo_actual->cargado == 1)
        {
            copia[cantidad_cargados] = *articulo_actual;
            cantidad_cargados++;
        }
    }

    if(cantidad_cargados == 0)
    {
        printf("\nNo hay articulos cargados.\n");
        return;
    }

    for(i = 0; i < cantidad_cargados - 1; i++)
    {
        for(j = 0; j < cantidad_cargados - 1 - i; j++)
        {
            if(copia[j].total < copia[j + 1].total)
            {
                aux = copia[j];
                copia[j] = copia[j + 1];
                copia[j + 1] = aux;
            }
        }
    }

    printf("\n############## LISTADO ORDENADO ##############\n");

    printf("\n%-20s %-12s %-12s %-12s %-8s\n",
           "Articulo", "Sucursal 1", "Sucursal 2", "Sucursal 3", "Total");

    for(i = 0; i < cantidad_cargados; i++)
    {
        printf("%-20s %-12d %-12d %-12d %-8d\n",
               copia[i].descripcion,
               copia[i].cantidad_sucursal_1,
               copia[i].cantidad_sucursal_2,
               copia[i].cantidad_sucursal_3,
               copia[i].total);
    }
}