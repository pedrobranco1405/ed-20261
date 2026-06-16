#include "selecao.h"

#include <limits.h>

static void trocar(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int linear_search(int vetor[], int tamanho, int k)
{
    int selecionado = 0;

    for (int posicao = 0; posicao <= k; posicao++) {
        int menor_indice = -1;

        for (int i = 0; i < tamanho; i++) {
            if (menor_indice == -1 || vetor[i] < vetor[menor_indice]) {
                menor_indice = i;
            }
        }

        selecionado = vetor[menor_indice];
        vetor[menor_indice] = INT_MAX;
    }

    return selecionado;
}

static int particionar(int vetor[], int inicio, int fim)
{
    int pivo = vetor[fim];
    int i = inicio;

    for (int j = inicio; j < fim; j++) {
        if (vetor[j] <= pivo) {
            trocar(&vetor[i], &vetor[j]);
            i++;
        }
    }

    trocar(&vetor[i], &vetor[fim]);
    return i;
}

int quick_select(int vetor[], int inicio, int fim, int k)
{
    if (inicio == fim) {
        return vetor[inicio];
    }

    int indice_pivo = particionar(vetor, inicio, fim);

    if (k == indice_pivo) {
        return vetor[indice_pivo];
    }

    if (k < indice_pivo) {
        return quick_select(vetor, inicio, indice_pivo - 1, k);
    }

    return quick_select(vetor, indice_pivo + 1, fim, k);
}
