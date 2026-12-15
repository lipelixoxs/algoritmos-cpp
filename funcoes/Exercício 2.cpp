#include<stdio.h>
#include<locale.h>
#define N 10
int funcao(int v[N]){
	for(int i=0;i<N;i++){
		if(v[i]>0){
			v[i]=0;
		}
	}
	printf("O vetor é: ");
	for(int i=0;i<N;i++){
		printf("%d ",v[i]);
	}
	printf("\nApós passar os positivos para zero");
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9};
	funcao(vetor);
}
