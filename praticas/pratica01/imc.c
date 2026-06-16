#include <stdio.h>

float altura;
float peso;

float calcular_imc(float altura, float peso){
    return peso / (altura * altura);
}

int main(){

    printf("Calculadora IMC:\n - Informe seu peso: ");
    scanf("%f", &peso);

    printf(" - Informe sua altura: ");
    scanf("%f", &altura);

    if(peso <= 0 || altura <= 0) {
        printf("Valores nao podem ser menores ou iguais a 0, tente novamente\n");
    }else{

        float imc = 0.0f;
        imc = calcular_imc(altura, peso);

        printf("IMC: %.2f\n", imc);

        if(imc < 18.5){
            printf("Voce esta abaixo de seu peso ideal\n");
        }
        else if(imc >= 18.5 && imc <= 24.9){
            printf("Voce esta no seu peso ideal\n");
        }
        else if(imc >= 25 && imc <= 29.9){
            printf("Voce esta com sobrepeso\n");
        }
        else{
            printf("Voce esta obeso(a)\n");
        }
    }

    return 0;
}