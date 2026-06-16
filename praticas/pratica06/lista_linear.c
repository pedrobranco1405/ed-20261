#include "lista_linear.h"

#include <stdio.h>
#include <stdlib.h>

typedef struct no_t {
    struct no_t *anterior;
    int valor;
    struct no_t *proximo;
} No;

struct lista_t {
    No *primeiro;
    No *ultimo;
};

Lista *lista_criar(void)
{
    Lista *lista = malloc(sizeof(Lista));

    if (lista != NULL) {
        lista->primeiro = NULL;
        lista->ultimo = NULL;
    }

    return lista;
}

int lista_inserir(Lista *lista, int valor)
{
    if (lista == NULL) {
        return 0;
    }

    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        return 0;
    }

    novo->anterior = lista->ultimo;
    novo->valor = valor;
    novo->proximo = NULL;

    if (lista->ultimo != NULL) {
        lista->ultimo->proximo = novo;
    } else {
        lista->primeiro = novo;
    }

    lista->ultimo = novo;
    return 1;
}

int lista_remover(Lista *lista, int valor)
{
    if (lista == NULL) {
        return 0;
    }

    No *atual = lista->primeiro;

    while (atual != NULL && atual->valor != valor) {
        atual = atual->proximo;
    }

    if (atual == NULL) {
        return 0;
    }

    if (atual->anterior != NULL) {
        atual->anterior->proximo = atual->proximo;
    } else {
        lista->primeiro = atual->proximo;
    }

    if (atual->proximo != NULL) {
        atual->proximo->anterior = atual->anterior;
    } else {
        lista->ultimo = atual->anterior;
    }

    free(atual);
    return 1;
}

int lista_buscar(Lista *lista, int valor)
{
    if (lista == NULL) {
        return 0;
    }

    for (No *atual = lista->primeiro; atual != NULL; atual = atual->proximo) {
        if (atual->valor == valor) {
            return 1;
        }
    }

    return 0;
}

void lista_exibir(Lista *lista)
{
    if (lista == NULL || lista_esta_vazia(lista)) {
        printf("Lista vazia\n");
        return;
    }

    printf("Lista: ");

    for (No *atual = lista->primeiro; atual != NULL; atual = atual->proximo) {
        printf("%d ", atual->valor);
    }

    printf("\n");
}

int lista_esta_vazia(Lista *lista)
{
    return lista == NULL || lista->primeiro == NULL;
}

void lista_destruir(Lista *lista)
{
    if (lista == NULL) {
        return;
    }

    No *atual = lista->primeiro;

    while (atual != NULL) {
        No *proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }

    free(lista);
}
