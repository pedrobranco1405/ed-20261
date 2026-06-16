#include <stdio.h>

int main() {

    int n;
    float numeros[100];
    float soma = 0;
    float media;

    printf("Quantos numeros deseja informar (maximo 100)? ");
    scanf("%d", &n);

    if(n <= 0 || n > 100){
        printf("Valor de n invalido. Deve ser entre 1 e 100.\n");
        return 1;
    }

    for(int i = 0; i < n; i++){
        printf("Digite o numero %d: ", i + 1);
        scanf("%f", &numeros[i]);
        soma += numeros[i];
    }

    media = soma / n;

    printf("Media aritmetica: %.2f\n", media);

    return 0;
}