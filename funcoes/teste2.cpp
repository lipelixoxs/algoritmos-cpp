#include<stdio.h>
#include<locale.h>
#define N 10
void imprime(int v[N]);
int soma(int v[N]);
void soma_vetores(int A[N],int B[N], int C[N]);

int main(void){
	int vetor[N]={5,8,3,4,2,9,6,4,6,7};
	int A2[N]={5,7,3,2,4,1,2,6,7,3};
	int B2[N]={10,5,26,71,32,6,12,3,2};
	int C2[N]={0,0,0,0,0,0,0,0,0,0};
	imprime(vetor);
	soma_vetores(A2,B2,C2);
	int s = soma(vetor);
	printf("\nSoma: %d",s);
}
//Função que recebe 3 vetores de inteiros: A,B,C
//realiza a soma C=A+B
void soma_vetores(int A[N],int B[N], int C[N]){
	for(int i=0; i<N;i++){
		C[i]= A[i]+B[i];
	}

}


//soma e retorna os elementos de um vetor de inteiros de tam N
int soma(int v[N]){
	int s=0;
	for(int i=0;i<N;i++){
		s+=v[i];
	}
	return s;
}

//imprime um vetor de inteiros de tamanho N
void imprime(int v[N]){
	int i;
	for(i=0;i<N;i++){
		printf("%d, ",v[i]);
		
	}
	
}
