#include <stdio.h>

int buscaSequencial(int vetor[], int tamanho, int valor) {
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] == valor) {
            return i;
        }
    }

    return -1;
}

int main() {
    int vetor[100];
    int valor;
    int posicao;

    printf("Digite 100 numeros inteiros:\n");

    for (int i = 0; i < 100; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("\nDigite o valor que deseja procurar: ");
    scanf("%d", &valor);

    posicao = buscaSequencial(vetor, 100, valor);

    if (posicao != -1) {
        printf("\nValor encontrado na posicao %d do vetor.\n", posicao);
    } else {
        printf("\nValor nao encontrado no vetor.\n");
    }

    printf("\nComplexidade assintotica da busca sequencial:\n");
    printf("Melhor caso: O(1), quando o valor esta na primeira posicao.\n");
    printf("Pior caso: O(n), quando o valor esta na ultima posicao ou nao existe no vetor.\n");

    return 0;
}