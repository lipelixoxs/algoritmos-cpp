#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],i,negativos=0,sompos=0;
	for(i=0;i<10;i++){
		printf("Insira a %d° posição: ",i+1);
		scanf("%d",&a[i]);
		if(a[i]<0){
			negativos++;
		}else if(a[i>=0]){
			sompos+=a[i];
		}
	}
	printf("A quantia de negativos é %d\nA soma dos positivos é %d",negativos,sompos);
	return 0;
}

