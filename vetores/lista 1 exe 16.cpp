#include<stdio.h>														
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],i,j,aux;
	for(i=0;i<10;i++){
		printf("Insira o a[%d]: ",i);
		scanf("%d",&a[i]);
	}
	for(i=0;i<10;i++){
		for(j=i+1;j<10;j++){
		if(a[i]==a[j]){
			printf("O a[%d] e o a[%d] são iguais com valor %d e %d respectivamente\n",i,j,a[i],a[j]);
		}
		}
	}
	return 0;
}
