#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int codigo,i;
	float a[5];
	for(i=0;i<5;i++){
		printf("Insira o a posição a[%d] do vetor: ",i);
		scanf("%f",&a[i]);
	}
	do{
	
	printf("Insira o valor do código:\n0-Finalizar o código\t1-Ordem direta\t 2-Ordem inversa\n");
	scanf("%d",&codigo);
	if(codigo==0){
		break;
	}else if(codigo==1){
		printf("A ordem direta é:\n");
		for(i=0;i<5;i++){
			printf("%f\n",a[i]);
		}
	}else if(codigo==2){
		printf("A ordem inversa é:\n");
		for(i=4;i>=0;i--){
			printf("%f\n",a[i]);
		}
	}else{
	printf("Valor inválido, Tente novamente\n");
	continue;	
	} 
	}while(codigo!=0);
	return 0;
}
