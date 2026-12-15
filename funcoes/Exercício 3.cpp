#include<stdio.h>
#include<locale.h>
#define N 10
int funcao(int v[N]){
	int menor=0;
	for(int i=0;i<N;i++){
		if(v[i]<v[menor]){
			menor=i;
		}
	}
	return menor;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9},res;
	res =funcao(vetor);
	printf("A posição do menor elemento é v[%d]",res);
}
