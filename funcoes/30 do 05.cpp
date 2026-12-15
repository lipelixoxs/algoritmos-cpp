#include<stdio.h>
#include<locale.h>
void menu(int &opera);
void leitura(int &a1, int &a2);
int soma(int a1, int a2);
int sub(int a1, int a2);
int resto(int a1, int a2);
void imprimir(int resultado);

int main(){
	setlocale(LC_ALL,"Portuguese");

	int n1, n2, n3, n4;
	int op, res = 0, vez = 1;

	leitura(n1, n2);

	do{
		menu(op);

		if(op == 1){
			leitura(n1, n2);
		}else if(op == 2){
			res = soma(n1, n2);
			imprimir(res);
		}else if(op == 3){
			res = sub(n1, n2);
			imprimir(res);
		}else if(op == 4){
			res = resto(n1, n2);
			imprimir(res);
		}else if(op == 5){
			printf("Digite mais dois valores:\n");
			leitura(n3, n4);
			int temp1 = soma(n1, n2);
			res = soma(n3, n4);
			res = soma(temp1, res);
			imprimir(res);
		}else if(op == 6){
			printf("Quantas vezes deseja subtrair os valores? ");
			scanf("%d", &vez);
			int resultado = n1;
			for(int i = 1; i < vez; i++){
				resultado = sub(resultado, n2);
			}
			res = resultado;
			imprimir(res);
		}else if(op == 7){
			printf("\nSaindo...");
			return 0;
		}else{
			printf("Opção inválida!\n");
		}
	} while(op != 7);

	return 0;
}

// Procedimento de menu
void menu(int &opera){
	printf("Insira qual operação deseja executar:\n1-Leitura de 2 valores\n2-Soma dos 2 valores\n3-Subtração de 2 valores\n4-Resto entre 2 números\n5-Soma de 4 números\n6-Subtração do número de vezes que o usuário quiser\n7-Sair\nEscolha: ");
	scanf("%d", &opera);
}

// Procedimento de leitura de 2 valores
void leitura(int &a1, int &a2){
	printf("Insira a leitura do primeiro valor: ");
	scanf("%d", &a1);
	printf("Insira a leitura do segundo valor: ");
	scanf("%d", &a2);	
}

// Função de soma
int soma(int a1, int a2){
	return a1 + a2;
}

// Função de subtração
int sub(int a1, int a2){
	return a1 - a2;
}

// Função de resto
int resto(int a1, int a2){
	return a1 % a2;
}
void imprimir(int resultado){
	printf("Resultado da operação: %d\n", resultado);
}

