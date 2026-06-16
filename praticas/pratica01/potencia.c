#include <stdio.h>
   
int potencia(int base, int expoente){
    int resultado = 1;

    for(int i = 0; i < expoente; i++){
        resultado = resultado * base;
    }

    return resultado;
}
int main(){
    int base;
    int expoente;
    printf("Calculadora de Potências INTEIRAS\n - INSIRA UMA BASE INTEIRA: ");
    scanf("%d", &base);
    printf(" - INSIRA UM EXPOENTE INTEIRO: ");
    scanf("%d", &expoente);
    printf("Resultado: %d\n", potencia(base, expoente));

    return 0;
}
