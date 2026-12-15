#include<stdio.h>
#include<locale.h>
#define N 10
int funcao(int v[N]){
	int ultimo=v[9];
	
	for(int i=N-1;i>0;i--){
		if(i==0){
			v[i]=v[9];
		}else{
		v[i]=v[i-1];
	}
	}
	v[0]=ultimo;
		printf("O vetor é: ");
	for(int i=0;i<N;i++){
		printf("%d ",v[i]);
	}
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9};
	funcao(vetor);
}
