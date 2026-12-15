#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],maior=0,cont=0;
	for(int i=0;i<10;i++){
		printf("Insira a %da. posição: ",i+1);
		scanf("%d",&a[i]);
		if(maior<a[i]){
			maior=a[i];
			cont=i;
		}
		
	}
	printf("O maior elemnto é %d e está na posição %d",maior,cont);
	return 0;
}

