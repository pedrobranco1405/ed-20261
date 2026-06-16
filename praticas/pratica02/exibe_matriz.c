#include <stdio.h>
#include <time.h>

int main() {
    int matriz[10][10];
    clock_t inicio, fim;
    double tempoAninhado, tempoUmLaco;

    int contador = 1;

    // Preenchendo a matriz
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            matriz[i][j] = contador;
            contador++;
        }
    }

    printf("Percorrendo a matriz com dois lacos aninhados:\n");

    inicio = clock();

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }

    fim = clock();

    tempoAninhado = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("\nTempo com dois lacos aninhados: %f segundos\n", tempoAninhado);

    printf("\nPercorrendo a matriz com apenas um laco:\n");

    inicio = clock();

    for (int i = 0; i < 100; i++) {
        int linha = i / 10;
        int coluna = i % 10;

        printf("%3d ", matriz[linha][coluna]);

        if (coluna == 9) {
            printf("\n");
        }
    }

    fim = clock();

    tempoUmLaco = ((double)(fim - inicio)) / CLOCKS_PER_SEC;

    printf("\nTempo com apenas um laco: %f segundos\n", tempoUmLaco);

    printf("\nComplexidade assintotica:\n");
    printf("Dois lacos aninhados: O(n²), considerando uma matriz n x n.\n");
    printf("Um laco: O(n²), pois tambem percorre todos os elementos da matriz n x n.\n");

    printf("\nPara uma matriz 10x10, as duas abordagens percorrem 100 elementos.\n");

    return 0;
}