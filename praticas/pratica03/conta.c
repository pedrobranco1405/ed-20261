#include <stdio.h>
#include <stdlib.h>
#include "conta.h"

struct conta_t {
    int numero;
    double saldo;
};

Conta* conta_criar(int numero) {
    Conta* nova_conta = malloc(sizeof(Conta));

    if (nova_conta == NULL) {
        printf("Erro ao alocar memoria para a conta.\n");
        return NULL;
    }

    nova_conta->numero = numero;
    nova_conta->saldo = 0.0;

    return nova_conta;
}

void conta_depositar(Conta* conta, double valor) {
    if (conta == NULL) {
        printf("Conta invalida.\n");
        return;
    }

    if (valor <= 0) {
        printf("Valor de deposito invalido.\n");
        return;
    }

    conta->saldo += valor;
    printf("Deposito de R$ %.2f realizado com sucesso.\n", valor);
}

int conta_sacar(Conta* conta, double valor) {
    if (conta == NULL) {
        printf("Conta invalida.\n");
        return 0;
    }

    if (valor <= 0) {
        printf("Valor de saque invalido.\n");
        return 0;
    }

    if (valor > conta->saldo) {
        printf("Saldo insuficiente para saque de R$ %.2f.\n", valor);
        return 0;
    }

    conta->saldo -= valor;
    printf("Saque de R$ %.2f realizado com sucesso.\n", valor);

    return 1;
}

double conta_ver_saldo(Conta* conta) {
    if (conta == NULL) {
        printf("Conta invalida.\n");
        return 0.0;
    }

    return conta->saldo;
}

void conta_destruir(Conta* conta) {
    if (conta != NULL) {
        free(conta);
    }
}