#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[15],i,nota;
	for(i=0;i<15;i++){
		printf("Insira a nota do %d° aluno: ",i+1);
		scanf("%d",&a[i]);
		while(a[i]<0 || a[i]>10){
			printf("Inválido, Insira a nota do %d° aluno novamente: ",i+1);
			scanf("%d",&a[i]);
		}
		nota+=a[i];
	}
	printf("Média das notas é %d",nota/15);
	return 0;
}

