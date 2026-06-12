# Trabajo Practico 1

## Descripcion

Este programa permite cargar las cantidades vendidas de articulos en tres sucursales.

Por cada carga se ingresa:

- Numero de sucursal, de 1 a 3.
- Numero de articulo, de 1 a 60.
- Cantidad vendida.
- Descripcion del articulo.

La descripcion se carga una sola vez por articulo. Si el articulo ya fue cargado anteriormente, el programa muestra la descripcion guardada y acumula la nueva cantidad.

## Estructura utilizada

Se utiliza la estructura `articulos_t`:

```c
typedef struct {
    int cargado;
    char descripcion[90];
    int cantidad_sucursal_1;
    int cantidad_sucursal_2;
    int cantidad_sucursal_3;
    int total;
} articulos_t;