#include <stdio.h>

#include "fila.h"

int main(void)
{
    Fila *fila = fila_criar();
    int valor;

    if (fila == NULL) {
        printf("Erro ao criar a fila.\n");
        return 1;
    }

    fila_enfileirar(fila, 12);
    fila_enfileirar(fila, 24);
    fila_enfileirar(fila, 36);
    fila_exibir(fila);

    if (fila_inicio(fila, &valor)) {
        printf("Inicio da fila: %d\n", valor);
    }

    if (fila_desenfileirar(fila, &valor)) {
        printf("Valor desenfileirado: %d\n", valor);
    }

    fila_exibir(fila);
    printf("Fila vazia? %s\n", fila_esta_vazia(fila) ? "sim" : "nao");

    fila_destruir(fila);
    return 0;
}
