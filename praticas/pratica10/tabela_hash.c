#include "tabela_hash.h"

#include <stdio.h>
#include <stdlib.h>

typedef struct no_t {
    int valor;
    struct no_t *proximo;
} No;

struct hash_t {
    No **tabela;
    int tamanho;
};

static int hash_indice(TabelaHash *hash, int valor)
{
    int indice = valor % hash->tamanho;

    if (indice < 0) {
        indice += hash->tamanho;
    }

    return indice;
}

TabelaHash *hash_criar(int tamanho)
{
    if (tamanho <= 0) {
        return NULL;
    }

    TabelaHash *hash = malloc(sizeof(TabelaHash));

    if (hash == NULL) {
        return NULL;
    }

    hash->tabela = calloc((size_t)tamanho, sizeof(No *));

    if (hash->tabela == NULL) {
        free(hash);
        return NULL;
    }

    hash->tamanho = tamanho;
    return hash;
}

int hash_inserir(TabelaHash *hash, int valor)
{
    if (hash == NULL || hash_buscar(hash, valor)) {
        return 0;
    }

    int indice = hash_indice(hash, valor);
    No *novo = malloc(sizeof(No));

    if (novo == NULL) {
        return 0;
    }

    novo->valor = valor;
    novo->proximo = hash->tabela[indice];
    hash->tabela[indice] = novo;
    return 1;
}

int hash_buscar(TabelaHash *hash, int valor)
{
    if (hash == NULL) {
        return 0;
    }

    int indice = hash_indice(hash, valor);

    for (No *atual = hash->tabela[indice]; atual != NULL; atual = atual->proximo) {
        if (atual->valor == valor) {
            return 1;
        }
    }

    return 0;
}

int hash_remover(TabelaHash *hash, int valor)
{
    if (hash == NULL) {
        return 0;
    }

    int indice = hash_indice(hash, valor);
    No *atual = hash->tabela[indice];
    No *anterior = NULL;

    while (atual != NULL && atual->valor != valor) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        return 0;
    }

    if (anterior == NULL) {
        hash->tabela[indice] = atual->proximo;
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    return 1;
}

void hash_exibir(TabelaHash *hash)
{
    if (hash == NULL) {
        printf("Tabela hash nao criada\n");
        return;
    }

    for (int i = 0; i < hash->tamanho; i++) {
        printf("[%d]: ", i);

        for (No *atual = hash->tabela[i]; atual != NULL; atual = atual->proximo) {
            printf("%d -> ", atual->valor);
        }

        printf("NULL\n");
    }
}

int hash_esta_vazia(TabelaHash *hash)
{
    if (hash == NULL) {
        return 1;
    }

    for (int i = 0; i < hash->tamanho; i++) {
        if (hash->tabela[i] != NULL) {
            return 0;
        }
    }

    return 1;
}

void hash_destruir(TabelaHash *hash)
{
    if (hash == NULL) {
        return;
    }

    for (int i = 0; i < hash->tamanho; i++) {
        No *atual = hash->tabela[i];

        while (atual != NULL) {
            No *proximo = atual->proximo;
            free(atual);
            atual = proximo;
        }
    }

    free(hash->tabela);
    free(hash);
}
