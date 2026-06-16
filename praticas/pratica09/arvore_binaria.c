#include "arvore_binaria.h"

#include <stdio.h>
#include <stdlib.h>

typedef struct no_t {
    struct no_t *esquerda;
    int valor;
    struct no_t *direita;
} No;

struct arvore_t {
    No *raiz;
};

static No *no_criar(int valor)
{
    No *no = malloc(sizeof(No));

    if (no != NULL) {
        no->esquerda = NULL;
        no->valor = valor;
        no->direita = NULL;
    }

    return no;
}

Arvore *arvore_criar(void)
{
    Arvore *arvore = malloc(sizeof(Arvore));

    if (arvore != NULL) {
        arvore->raiz = NULL;
    }

    return arvore;
}

int arvore_inserir(Arvore *arvore, int valor)
{
    if (arvore == NULL) {
        return 0;
    }

    No **atual = &arvore->raiz;

    while (*atual != NULL) {
        if (valor < (*atual)->valor) {
            atual = &(*atual)->esquerda;
        } else {
            atual = &(*atual)->direita;
        }
    }

    *atual = no_criar(valor);
    return *atual != NULL;
}

static void exibir_pre_ordem(No *no)
{
    if (no == NULL) {
        return;
    }

    printf("%d ", no->valor);
    exibir_pre_ordem(no->esquerda);
    exibir_pre_ordem(no->direita);
}

static void exibir_em_ordem(No *no)
{
    if (no == NULL) {
        return;
    }

    exibir_em_ordem(no->esquerda);
    printf("%d ", no->valor);
    exibir_em_ordem(no->direita);
}

static void exibir_pos_ordem(No *no)
{
    if (no == NULL) {
        return;
    }

    exibir_pos_ordem(no->esquerda);
    exibir_pos_ordem(no->direita);
    printf("%d ", no->valor);
}

void arvore_exibir_pre_ordem(Arvore *arvore)
{
    printf("Pre-ordem: ");
    exibir_pre_ordem(arvore != NULL ? arvore->raiz : NULL);
    printf("\n");
}

void arvore_exibir_em_ordem(Arvore *arvore)
{
    printf("Em ordem: ");
    exibir_em_ordem(arvore != NULL ? arvore->raiz : NULL);
    printf("\n");
}

void arvore_exibir_pos_ordem(Arvore *arvore)
{
    printf("Pos-ordem: ");
    exibir_pos_ordem(arvore != NULL ? arvore->raiz : NULL);
    printf("\n");
}

int arvore_esta_vazia(Arvore *arvore)
{
    return arvore == NULL || arvore->raiz == NULL;
}

static void destruir_nos(No *no)
{
    if (no == NULL) {
        return;
    }

    destruir_nos(no->esquerda);
    destruir_nos(no->direita);
    free(no);
}

void arvore_destruir(Arvore *arvore)
{
    if (arvore == NULL) {
        return;
    }

    destruir_nos(arvore->raiz);
    free(arvore);
}
