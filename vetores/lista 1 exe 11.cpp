#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[6],i;
	for(i=0;i<6;i++){
		printf("Insira a %da. posição(Tem que ser par): ",i+1);
		scanf("%d",&a[i]);
		while(a[i]%2!=0){
			printf("Inválido, Insira a %da. posição novamente: ",i+1);
			scanf("%d",&a[i]);
		}
	}
	printf("\nA ordem inversa é:\n");
	for(i=5;i>=0;i--){
		printf("%d\n",a[i]);
	}
	return 0;
}

