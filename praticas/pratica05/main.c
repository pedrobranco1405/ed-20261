#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "selecao.h"

#define TAMANHO 100
#define VALOR_MAXIMO 1000
#define POSICAO_BUSCADA 10

static void copiar_vetor(int destino[], const int origem[], int tamanho)
{
    for (int i = 0; i < tamanho; i++) {
        destino[i] = origem[i];
    }
}

static void imprimir_vetor(const char *titulo, const int vetor[], int tamanho)
{
    printf("%s\n", titulo);

    for (int i = 0; i < tamanho; i++) {
        printf("%4d", vetor[i]);

        if ((i + 1) % 10 == 0) {
            printf("\n");
        }
    }
}

int main(void)
{
    int original[TAMANHO];
    int vetor_linear[TAMANHO];
    int vetor_quick[TAMANHO];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < TAMANHO; i++) {
        original[i] = rand() % (VALOR_MAXIMO + 1);
    }

    copiar_vetor(vetor_linear, original, TAMANHO);
    copiar_vetor(vetor_quick, original, TAMANHO);

    clock_t inicio_linear = clock();
    int resultado_linear = linear_search(vetor_linear, TAMANHO, POSICAO_BUSCADA - 1);
    clock_t fim_linear = clock();

    clock_t inicio_quick = clock();
    int resultado_quick = quick_select(vetor_quick, 0, TAMANHO - 1, POSICAO_BUSCADA - 1);
    clock_t fim_quick = clock();

    double tempo_linear = (double)(fim_linear - inicio_linear) / CLOCKS_PER_SEC;
    double tempo_quick = (double)(fim_quick - inicio_quick) / CLOCKS_PER_SEC;

    imprimir_vetor("Vetor original:", original, TAMANHO);

    printf("\nElemento selecionado: %do menor valor\n", POSICAO_BUSCADA);
    printf("Linear Search: %d\n", resultado_linear);
    printf("Quick Select:  %d\n", resultado_quick);

    printf("\nTempos de execucao:\n");
    printf("Linear Search: %.8f segundos\n", tempo_linear);
    printf("Quick Select:  %.8f segundos\n", tempo_quick);

    return 0;
}
