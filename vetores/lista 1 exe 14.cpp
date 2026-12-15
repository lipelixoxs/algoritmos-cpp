#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[5],i,maior,menor,media=0;
	for(i=0;i<5;i++){
		printf("Entre com a V[%d] posição: ",i);
		scanf("%d",&a[i]);
		if(maior<a[i]){
			maior=a[i];
		}else if(menor>a[i]){
			menor=a[i];
		}
		media=media+a[i];
	}
	printf("O maior valor é %d\nO menor valor é %d\nA média dos valores é %d",maior,menor,media/5);
	return 0;
}
