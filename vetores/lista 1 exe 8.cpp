#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int x[10],i,M=0,m=0;
	for(i=0;i<10;i++){
		printf("Insira a %da. posição para X: ",i+1);
		scanf("%d",&x[i]);
		if(M<x[i]){
			M=x[i];
	}else if(m>x[i]){
		m=x[i];
	}
}
printf("O maior vetor é %d\nO menor vetor é %d",M,m);
	return 0;
}
