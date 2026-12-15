#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],i,maior,menor,media=0;
	for(i=0;i<10;i++){
		printf("Entre com a V[%d] posição(valores negativos se tornarão zero): ",i);
		scanf("%d",&a[i]);
		if(0>a[i]){
			a[i]=0;
	}
}
	printf("A ordem é:\n");
		for(i=0;i<10;i++){
			printf("%d\n",a[i]);
		}
	return 0;

}
