#include <stdio.h>
#include "conta.h"

int main() {
    Conta* minha_conta = conta_criar(12345);

    if (minha_conta == NULL) {
        printf("Nao foi possivel criar a conta.\n");
        return 1;
    }

    printf("Conta criada com sucesso.\n");
    printf("Saldo inicial: R$ %.2f\n\n", conta_ver_saldo(minha_conta));

    conta_depositar(minha_conta, 500.00);
    printf("Saldo atual: R$ %.2f\n\n", conta_ver_saldo(minha_conta));

    conta_sacar(minha_conta, 150.00);
    printf("Saldo atual: R$ %.2f\n\n", conta_ver_saldo(minha_conta));

    conta_sacar(minha_conta, 1000.00);
    printf("Saldo atual: R$ %.2f\n\n", conta_ver_saldo(minha_conta));

    conta_depositar(minha_conta, 250.00);
    printf("Saldo final: R$ %.2f\n\n", conta_ver_saldo(minha_conta));

    conta_destruir(minha_conta);

    printf("Conta destruida com sucesso.\n");

    return 0;
}