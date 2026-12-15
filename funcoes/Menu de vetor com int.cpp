#include <stdio.h>
#include <locale.h>
#define N 10

int menu();
void vetor(int v[N]);
void op1(int a[N]);
void op2(int a[N]);
void op3(int a[N]);
void op4(int a[N]);
void op5(int a[N]);

int main(){
    setlocale(LC_ALL,"Portuguese");
    int op, v[N],continua;
        vetor(v);
    do{
        op= menu();
    if(op==1){
        op1(v);
    }
    if(op==2){
        op2(v);
    }
    if(op==3){
        op3(v);    
    }
    if(op==4){
        op4(v);    
    }
    if(op==5){
        op5(v);    
    }if (op==6){
    	vetor(v);
    	continue;
	}if(op==7){
		printf("Saindo...");
	}
	
    }while(op!=7);
    return 0;
}

int menu() {
	int op;
    printf("\nInsira a opção desejada:\n1-Imprimi vetor\n2-Imprime pares por 0 e ímpares 1\n3-Número é divisível por quais posições\n4-Conta pares \n5-Ordem inversa\n6-Refazer Vetor\n7-Sair\nEscolha:");
    scanf("%d",&op);
    while(op<1 || op>7){
    	printf("Valor inválido, insira novamente: ");
    	scanf("%d",&op);
	}
	return op;
}

void vetor(int v[N]) {
    for(int i = 0; i < N; i++){
        printf("Insira o valor da posição %d°: ", i);
        scanf("%d", &v[i]);
    }
}

void op1(int a[N]) {
    printf("\nO vetor é: \n");
    for(int i = 0; i < N; i++) {
        printf("%d\t", a[i]);
    }
    printf("\n");
}

void op2(int a[N]) {
    for(int i = 0; i < N; i++) {
        if(a[i] % 2 == 0) {
            printf("0");
        } else {
            printf("1");
        }
    }
    printf("Vetor após substituição de pares por 0 e ímpares por 1:\n");
    op1(a);
}

void op3(int a[N]) {
    int num;
    printf("Entre com o número para descobrir quais posições ele pode é dividido: ");
    scanf("%d", &num);

    for(int i = 0; i < N; i++) {
        if(num % a[i] == 0) {
            printf("Posição %d divide %d\n", i, num);
        }
    }
}
void op4(int a[N]) {
    int par = 0;
    for(int i = 0; i < N; i++) {
        if(a[i] % 2 == 0) {
            par++;
        }
    }
    printf("No vetor tem %d números pares\n", par);
}

void op5(int a[N]) {
    printf("\nA ordem inversa é:\n");
    for(int i = N - 1; i >= 0; i--) {
        printf("%d\n", a[i]);
    }
}

