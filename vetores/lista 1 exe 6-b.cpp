#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int x[8],y[8],i,t;
	for(i=0;i<8;i++){
		printf("Insira a %da. posição para X e Y: ",i+1);
		scanf("%d",&x[i]);
		y[i]=x[i];
	}
	for(i=0;i<8;i++){
		t=7-i;
			printf("A soma do inverso das posições de X e Y é: %d\n",x[i]+y[t]);
		
		
	}

	return 0;
}
