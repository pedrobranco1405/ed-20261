#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "ordenacao.h"

#define TAMANHO 100
#define VALOR_MAXIMO 1000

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

static double medir_tempo(void (*ordenar)(int[], int), int vetor[], int tamanho)
{
    clock_t inicio = clock();
    ordenar(vetor, tamanho);
    clock_t fim = clock();

    return (double)(fim - inicio) / CLOCKS_PER_SEC;
}

static double medir_tempo_quick_sort(int vetor[], int tamanho)
{
    clock_t inicio = clock();
    quick_sort(vetor, 0, tamanho - 1);
    clock_t fim = clock();

    return (double)(fim - inicio) / CLOCKS_PER_SEC;
}

int main(void)
{
    int original[TAMANHO];
    int vetor_bubble[TAMANHO];
    int vetor_selection[TAMANHO];
    int vetor_quick[TAMANHO];

    srand((unsigned int)time(NULL));

    for (int i = 0; i < TAMANHO; i++) {
        original[i] = rand() % (VALOR_MAXIMO + 1);
    }

    copiar_vetor(vetor_bubble, original, TAMANHO);
    copiar_vetor(vetor_selection, original, TAMANHO);
    copiar_vetor(vetor_quick, original, TAMANHO);

    double tempo_bubble = medir_tempo(bubble_sort, vetor_bubble, TAMANHO);
    double tempo_selection = medir_tempo(selection_sort, vetor_selection, TAMANHO);
    double tempo_quick = medir_tempo_quick_sort(vetor_quick, TAMANHO);

    imprimir_vetor("Vetor original:", original, TAMANHO);
    imprimir_vetor("\nVetor ordenado com Bubble Sort:", vetor_bubble, TAMANHO);
    imprimir_vetor("\nVetor ordenado com Selection Sort:", vetor_selection, TAMANHO);
    imprimir_vetor("\nVetor ordenado com Quick Sort:", vetor_quick, TAMANHO);

    printf("\nTempos de execucao:\n");
    printf("Bubble Sort:    %.8f segundos\n", tempo_bubble);
    printf("Selection Sort: %.8f segundos\n", tempo_selection);
    printf("Quick Sort:     %.8f segundos\n", tempo_quick);

    return 0;
}
