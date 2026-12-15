#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],quadradico[10],i;
	
	for(i=0;i<10;i++){
		printf("Insira a %da. posição: ",i+1);
		scanf("%d",&a[i]);
	}
	for(i=0;i<10;i++){
		quadradico[i]=a[i]*a[i];
		printf("O quadrado da %da. posição é: %d\n",i+1,quadradico[i]);
	}
	return 0;
}
