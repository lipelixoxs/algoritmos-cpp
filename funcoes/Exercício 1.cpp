#include<stdio.h>
#include<locale.h>
float funcao(float v){
	float y=2;
	return 3*v*v+2*v*v-v/y;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	float x,res;
	printf("Insira o valor de x:");
	scanf("%f",&x);
	res=funcao(x);
	printf("O resultado é %.2f",res);
}
