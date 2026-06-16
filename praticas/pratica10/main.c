#include <stdio.h>

#include "tabela_hash.h"

int main(void)
{
    TabelaHash *hash = hash_criar(7);
    int valores[] = {10, 17, 24, 31, 5, 12, 20};
    int quantidade = (int)(sizeof(valores) / sizeof(valores[0]));

    if (hash == NULL) {
        printf("Erro ao criar a tabela hash.\n");
        return 1;
    }

    printf("Tabela vazia? %s\n", hash_esta_vazia(hash) ? "sim" : "nao");

    for (int i = 0; i < quantidade; i++) {
        hash_inserir(hash, valores[i]);
    }

    hash_exibir(hash);
    printf("Busca pelo valor 24: %s\n", hash_buscar(hash, 24) ? "encontrado" : "nao encontrado");
    printf("Busca pelo valor 99: %s\n", hash_buscar(hash, 99) ? "encontrado" : "nao encontrado");

    printf("Removendo o valor 17...\n");
    hash_remover(hash, 17);
    hash_exibir(hash);

    printf("Tabela vazia? %s\n", hash_esta_vazia(hash) ? "sim" : "nao");

    hash_destruir(hash);
    return 0;
}
