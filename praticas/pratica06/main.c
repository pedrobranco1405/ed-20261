#include <stdio.h>

#include "lista_linear.h"

int main(void)
{
    Lista *lista = lista_criar();

    if (lista == NULL) {
        printf("Erro ao criar a lista.\n");
        return 1;
    }

    printf("Lista vazia? %s\n", lista_esta_vazia(lista) ? "sim" : "nao");

    lista_inserir(lista, 10);
    lista_inserir(lista, 20);
    lista_inserir(lista, 30);
    lista_inserir(lista, 40);
    lista_exibir(lista);

    printf("Busca pelo valor 30: %s\n", lista_buscar(lista, 30) ? "encontrado" : "nao encontrado");
    printf("Busca pelo valor 99: %s\n", lista_buscar(lista, 99) ? "encontrado" : "nao encontrado");

    printf("Removendo o valor 20...\n");
    lista_remover(lista, 20);
    lista_exibir(lista);

    printf("Lista vazia? %s\n", lista_esta_vazia(lista) ? "sim" : "nao");

    lista_destruir(lista);
    return 0;
}
