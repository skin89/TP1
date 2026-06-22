#ifndef FUNCIONES_H
#define FUNCIONES_H

#define CANT_ARTICULOS 60
#define CANT_SUCURSALES 3
#define TAM_DESCRIPCION 90

typedef struct {
    int cargado;
    char descripcion[TAM_DESCRIPCION];
    int cantidad_sucursal_1;
    int cantidad_sucursal_2;
    int cantidad_sucursal_3;
    int total;
} articulos_t;

void inicializar_articulos(articulos_t *articulos);
void cargar_ficha(articulos_t *articulos);
void mostrar_articulos(articulos_t *articulos);
void mostrar_articulos_ordenados(articulos_t *articulos);
int pedir_entero_validado(const char *mensaje, int min, int max);

#endif