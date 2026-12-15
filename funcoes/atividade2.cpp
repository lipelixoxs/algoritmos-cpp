#include<stdio.h>
#include<locale.h>
#define N 10
void negzero(int a[N]){
	for(int i=0;i<N;i++){
		if(a[i]<0){
			a[i]=0;
		}
	}
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[N];
	printf("Preencha o vetor com valores negativo e positivos: ");
	for(int i=0;i<N;i++){
		printf("Valor da posição %d: ",i);
		scanf("%d",&a[i]);
	}
	return 0;
}
