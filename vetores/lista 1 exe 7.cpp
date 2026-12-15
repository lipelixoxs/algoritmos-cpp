#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int x[10],i,par=0;
	for(i=0;i<10;i++){
		printf("Insira a %da. posição para X: ",i+1);
		scanf("%d",&x[i]);
		if(x[i]%2==0){
			par++;
	}
}
printf("No vetor tem %d números pares",par);
	return 0;
}
