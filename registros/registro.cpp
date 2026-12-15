#include<stdio.h>
#include<locale.h>
typedef struct{
	char nome[50];
	float nota;
	int idade;
}ALUNO;
int main(){
	
	setlocale(LC_ALL,"Portuguese");
	ALUNO pessoa[3];
	for(int i=0;i<3;i++){
	printf("Qual o nome do aluno: ");
	scanf("%[^\n]",&pessoa[i].nome);
	printf("Qual a nota do aluno: ");
	scanf("%f",&pessoa[i].nota);
	printf("Qual a idade do aluno: ");
	scanf("%d",&pessoa[i].idade);
	printf("\nO nome do aluno é %s\nA nota do aluno é %.2f\nA idade do aluno é %d\n",pessoa[i].nome,pessoa[i].nota,pessoa[i].idade);
}
	
	return 0;
	
}

