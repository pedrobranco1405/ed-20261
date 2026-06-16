#include "pilha.h"

#include <stdio.h>
#include <stdlib.h>

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} No;

struct pilha_t {
    No *topo;
};

Pilha *pilha_criar(void)
{
    Pilha *pilha = malloc(sizeof(Pilha));

    if (pilha != NULL) {
        pilha->topo = NULL;
    }

    return pilha;
}

int pilha_empilhar(Pilha *pilha, int valor)
{
    if (pilha == NULL) {
        return 0;
    }

    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        return 0;
    }

    novo->valor = valor;
    novo->proximo = pilha->topo;
    pilha->topo = novo;
    return 1;
}

int pilha_desempilhar(Pilha *pilha, int *valor)
{
    if (pilha_esta_vazia(pilha)) {
        return 0;
    }

    No *removido = pilha->topo;
    *valor = removido->valor;
    pilha->topo = removido->proximo;
    free(removido);
    return 1;
}

int pilha_topo(Pilha *pilha, int *valor)
{
    if (pilha_esta_vazia(pilha)) {
        return 0;
    }

    *valor = pilha->topo->valor;
    return 1;
}

int pilha_esta_vazia(Pilha *pilha)
{
    return pilha == NULL || pilha->topo == NULL;
}

void pilha_exibir(Pilha *pilha)
{
    if (pilha_esta_vazia(pilha)) {
        printf("Pilha vazia\n");
        return;
    }

    printf("Pilha topo -> base: ");

    for (No *atual = pilha->topo; atual != NULL; atual = atual->proximo) {
        printf("%d ", atual->valor);
    }

    printf("\n");
}

void pilha_destruir(Pilha *pilha)
{
    int valor;

    while (pilha_desempilhar(pilha, &valor)) {
    }

    free(pilha);
}
