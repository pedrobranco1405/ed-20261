#include <stdio.h>
int valor;
int cedula;
int calcular_notas(int *valor, int cedula){
    int quantidade = *valor/cedula;
    *valor = *valor % cedula;
    return quantidade;
}
int main(){

    printf("Digite o valor do saque (maximo 1000): ");
    scanf("%d", &valor);

    if(valor <= 0 || valor > 1000){
        printf("Valor invalido\n");
        return 1;
    }

    int n200 = calcular_notas(&valor, 200);
    int n100 = calcular_notas(&valor, 100);
    int n50  = calcular_notas(&valor, 50);
    int n20  = calcular_notas(&valor, 20);
    int n10  = calcular_notas(&valor, 10);
    int n5   = calcular_notas(&valor, 5);
    int n2   = calcular_notas(&valor, 2);

    printf("\nNotas entregues:\n");
    printf("200: %d\n", n200);
    printf("100: %d\n", n100);
    printf("50: %d\n", n50);
    printf("20: %d\n", n20);
    printf("10: %d\n", n10);
    printf("5: %d\n", n5);
    printf("2: %d\n", n2);

    if(valor != 0){
        printf("Valor restante nao pode ser sacado: %d\n", valor);
    }

    return 0;
}