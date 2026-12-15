#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int x[8],y[8],i;
	for(i=0;i<8;i++){
		printf("Insira a %da. posição para X e Y: ",i+1);
		scanf("%d",&x[i]);
		y[i]=x[i];
	}
	for(i=0;i<8;i++){
		printf("A soma da %da. posição de X e Y é: %d\n",i+1,x[i]+y[i]);
	}
	return 0;
}
