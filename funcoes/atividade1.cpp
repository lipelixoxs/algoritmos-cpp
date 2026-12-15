#include<stdio.h>
#include<locale.h>
int funcao(int a, int b){
	int s = a*a*a+4-a/b;
	return s;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int x,y=3;
	printf("Insira o valor de X: ");
	scanf("%d",&x);
	int receba = funcao(x,y);
	printf("O valor retornado é %d",receba);
	return 0;
}
