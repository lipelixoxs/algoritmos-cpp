#include <stdio.h>
#include<locale.h>

float calcularTotal(int tipo, int flores, int quantidade) {
    float valorBuque = 0, valorEntrega = 0;

    if (tipo == 1 && flores == 6) {
        valorBuque = 50;
        valorEntrega = 5;
    } else if (tipo == 1 && flores == 12) {
        valorBuque = 95;
        valorEntrega = 8;
    } else if (tipo == 2 && flores == 6) {
        valorBuque = 70;
        valorEntrega = 8;
    } else if (tipo == 2 && flores == 12) {
        valorBuque = 100;
        valorEntrega = 10;
    } else if (tipo == 3 && flores == 18) {
        valorBuque = 150;
        valorEntrega = 15;
    } else if (tipo == 3 && flores == 36) {
        valorBuque = 300;
        valorEntrega = 30;
    } else {
        return -1;
    }

    return quantidade * valorBuque + valorEntrega;
}
void fazerPedido() {
    int tipo, flores, quantidade;
    float total;

    printf("Tipos de flor:\n");
    printf("1 - Rosa\n");
    printf("2 - Orquidea\n");
    printf("3 - Rosa e Orquidea\n");
    printf("Informe o tipo da flor do buque: ");
    scanf("%d", &tipo);

    if (tipo == 1 || tipo == 2) {
        printf("Informe quantas flores deseja (6 ou 12): ");
        scanf("%d", &flores);
        if (flores != 6 && flores != 12) {
            printf("Quantidade invalida de flores.\n");
            return;
        }
    } else if (tipo == 3) {
        printf("Informe quantas flores deseja (18 ou 36): ");
        scanf("%d", &flores);
        if (flores != 18 && flores != 36) {
            printf("Quantidade invalida de flores.\n");
            return;
        }
    } else {
        printf("Tipo de flor invalido.\n");
        return;
    }

    printf("Informe quantos buques deseja: ");
    scanf("%d", &quantidade);

    total = calcularTotal(tipo, flores, quantidade);

    if (total >= 0) {
        printf("Total a pagar: R$ %.2f\n", total);
    } else {
        printf("Erro ao calcular o total.\n");
    }
}
int main() {
    int opcao;

    do {
        printf("\n--- Loja Maria Flor ---\n");
        printf("1 - Fazer pedido\n");
        printf("2 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            fazerPedido();
        } else if (opcao == 2) {
            printf("Encerrando o programa.\n");
        } else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 2);

    return 0;
}

