#include <stdio.h>

#include "arvore_binaria.h"

int main(void)
{
    Arvore *arvore = arvore_criar();
    int valores[] = {50, 30, 70, 20, 40, 60, 80};
    int quantidade = (int)(sizeof(valores) / sizeof(valores[0]));

    if (arvore == NULL) {
        printf("Erro ao criar a arvore.\n");
        return 1;
    }

    printf("Arvore vazia? %s\n", arvore_esta_vazia(arvore) ? "sim" : "nao");

    for (int i = 0; i < quantidade; i++) {
        arvore_inserir(arvore, valores[i]);
    }

    printf("Arvore vazia? %s\n", arvore_esta_vazia(arvore) ? "sim" : "nao");
    arvore_exibir_pre_ordem(arvore);
    arvore_exibir_em_ordem(arvore);
    arvore_exibir_pos_ordem(arvore);

    arvore_destruir(arvore);
    return 0;
}
