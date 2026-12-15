#include<stdio.h>
#include<locale.h>
#define N 10
int funcao(int v[N]){
	int res;
	for(int i=0;i<N;i++){
	res=res+v[i];
	}
	return res;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9},res;
	res=funcao(vetor);
	printf("O valor da soma do vetor é: %d",res);
}
