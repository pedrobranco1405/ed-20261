#include "ordenacao.h"

static void trocar(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void bubble_sort(int vetor[], int tamanho)
{
    for (int i = 0; i < tamanho - 1; i++) {
        for (int j = 0; j < tamanho - i - 1; j++) {
            if (vetor[j] > vetor[j + 1]) {
                trocar(&vetor[j], &vetor[j + 1]);
            }
        }
    }
}

void selection_sort(int vetor[], int tamanho)
{
    for (int i = 0; i < tamanho - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (vetor[j] < vetor[menor]) {
                menor = j;
            }
        }

        if (menor != i) {
            trocar(&vetor[i], &vetor[menor]);
        }
    }
}

static int particionar(int vetor[], int inicio, int fim)
{
    int pivo = vetor[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {
        if (vetor[j] <= pivo) {
            i++;
            trocar(&vetor[i], &vetor[j]);
        }
    }

    trocar(&vetor[i + 1], &vetor[fim]);
    return i + 1;
}

void quick_sort(int vetor[], int inicio, int fim)
{
    if (inicio < fim) {
        int indice_pivo = particionar(vetor, inicio, fim);

        quick_sort(vetor, inicio, indice_pivo - 1);
        quick_sort(vetor, indice_pivo + 1, fim);
    }
}
