#include <stdio.h>

#include "pilha.h"

int main(void)
{
    Pilha *pilha = pilha_criar();
    int valor;

    if (pilha == NULL) {
        printf("Erro ao criar a pilha.\n");
        return 1;
    }

    pilha_empilhar(pilha, 5);
    pilha_empilhar(pilha, 15);
    pilha_empilhar(pilha, 25);
    pilha_exibir(pilha);

    if (pilha_topo(pilha, &valor)) {
        printf("Topo da pilha: %d\n", valor);
    }

    if (pilha_desempilhar(pilha, &valor)) {
        printf("Valor desempilhado: %d\n", valor);
    }

    pilha_exibir(pilha);
    printf("Pilha vazia? %s\n", pilha_esta_vazia(pilha) ? "sim" : "nao");

    pilha_destruir(pilha);
    return 0;
}
