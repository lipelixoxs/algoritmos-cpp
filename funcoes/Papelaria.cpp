#include<stdio.h>
#include<locale.h>

float calcularTotal(int tipo, int quantia, int quantidadekit) {
    float valorProduto = 0, valorImposto = 0;

    if (tipo == 1 && quantia == 6) {
        valorProduto = 30;
        valorImposto = 0.05;
    } else if (tipo == 1 && quantia == 12) {
        valorProduto = 50;
        valorImposto = 0.07;
    } else if (tipo == 2 && quantia == 6) {
        valorProduto = 32;
        valorImposto = 0.05;
    } else if (tipo == 2 && quantia == 12) {
        valorProduto = 60;
        valorImposto = 0.07;
    } else if (tipo == 3 && quantia == 5) {
        valorProduto = 20;
        valorImposto = 0.02;
    } else if (tipo == 3 && quantia == 10) {
        valorProduto = 30;
        valorImposto = 0.05;
    } else if (tipo == 4 && quantia == 24) {
        valorProduto = 60;
        valorImposto = 0.08;
    } else if (tipo == 4 && quantia == 48) {
        valorProduto = 100;
        valorImposto = 0.12;
    } else {
        return -1;
    }

    float totalsem = valorProduto * quantidadekit;
    float imposto = totalsem * valorImposto;
    return totalsem + imposto;
}

void fazerpedido() {
    int leve, quantia, quantiakit;
    printf("Escolha o kit\n1-Lapís de cor\n2-Giz de cera\n3-Lapís de escrever\n4-Misto: Lápis de cor + Lápis de escrever + giz de cera\nInsira: ");
    scanf("%d", &leve);

    if (leve == 1) {
        printf("Deseja o kit de 6 ou de 12?\nInsira:");
        scanf("%d", &quantia);
        if (quantia != 6 && quantia != 12) {
            printf("\nQuantidade invalida de lapís de cor.\n");
            return;
        }
    } else if (leve == 2) {
        printf("Deseja o kit de 6 ou de 12?\nInsira:");
        scanf("%d", &quantia);
        if (quantia != 6 && quantia != 12) {
            printf("\nQuantidade invalida de giz de cera.\n");
            return;
        }
    } else if (leve == 3) {
        printf("Deseja o kit de 5 ou de 10?\nInsira:");
        scanf("%d", &quantia);
        if (quantia != 5 && quantia != 10) {
            printf("\nQuantidade invalida de lapís de escrever.\n");
            return;
        }
    } else if (leve == 4) {
        printf("Deseja o kit de 24 ou de 48?\nInsira:");
        scanf("%d", &quantia);
        if (quantia != 24 && quantia != 48) {
            printf("\nQuantidade invalida de kit misto.\n");
            return;
        }
    } else {
        printf("\nOpção inválida!\n");
        return;
    }

    printf("Quantos kits você deseja:");
    scanf("%d", &quantiakit);
    if(quantiakit<0){
    	printf("\nQuantia de kits inválida!\n");
    	return;
	}

    float total = calcularTotal(leve, quantia, quantiakit);
    if (total == -1) {
        printf("\nO valor total é inválido.\n");
        return;
    }
    printf("O valor total é %.2f", total);
}

int impressao() {
    int opcao;
    printf("\n--- Papelaria ---\n");
    printf("1 - Fazer pedido\n");
    printf("2 - Sair\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        fazerpedido();
    } else if (opcao == 2) {
        printf("Saindo...\n");
    } else {
        printf("\nOpcao invalida!\n");
    }

    return opcao;
}

int main() {
    setlocale(LC_ALL, "Portuguese");
    int escolha;
    do {
        escolha = impressao();
    } while (escolha != 2);
    return 0;
}

