#include "fila.h"

#include <stdio.h>
#include <stdlib.h>

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} No;

struct fila_t {
    No *inicio;
    No *fim;
};

Fila *fila_criar(void)
{
    Fila *fila = malloc(sizeof(Fila));

    if (fila != NULL) {
        fila->inicio = NULL;
        fila->fim = NULL;
    }

    return fila;
}

int fila_enfileirar(Fila *fila, int valor)
{
    if (fila == NULL) {
        return 0;
    }

    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        return 0;
    }

    novo->valor = valor;
    novo->proximo = NULL;

    if (fila->fim != NULL) {
        fila->fim->proximo = novo;
    } else {
        fila->inicio = novo;
    }

    fila->fim = novo;
    return 1;
}

int fila_desenfileirar(Fila *fila, int *valor)
{
    if (fila_esta_vazia(fila)) {
        return 0;
    }

    No *removido = fila->inicio;
    *valor = removido->valor;
    fila->inicio = removido->proximo;

    if (fila->inicio == NULL) {
        fila->fim = NULL;
    }

    free(removido);
    return 1;
}

int fila_inicio(Fila *fila, int *valor)
{
    if (fila_esta_vazia(fila)) {
        return 0;
    }

    *valor = fila->inicio->valor;
    return 1;
}

void fila_exibir(Fila *fila)
{
    if (fila_esta_vazia(fila)) {
        printf("Fila vazia\n");
        return;
    }

    printf("Fila inicio -> fim: ");

    for (No *atual = fila->inicio; atual != NULL; atual = atual->proximo) {
        printf("%d ", atual->valor);
    }

    printf("\n");
}

int fila_esta_vazia(Fila *fila)
{
    return fila == NULL || fila->inicio == NULL;
}

void fila_destruir(Fila *fila)
{
    int valor;

    while (fila_desenfileirar(fila, &valor)) {
    }

    free(fila);
}
