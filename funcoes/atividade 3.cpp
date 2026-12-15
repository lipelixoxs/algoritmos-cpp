#include<stdio.h>
#include<locale.h>
#define N 10
void preencher(int a[N]){
		for(int i=0;i<N;i++){
		printf("Valor da posição %d: ",i);
		scanf("%d",&a[i]);
	}
}
void maior(int a[N]){
	int maior=a[0];
	for(int i=0;i<N;i++){
			if(a[i]>maior){
				maior=a[i];
			
		}
	}
	printf("O maior valor é %d",maior);
}

int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[N]={23,41,2,1,5,6,73,23,2,8};
	printf("Preencha o vetor: \n");
	maior(a);
	return 0;
}
