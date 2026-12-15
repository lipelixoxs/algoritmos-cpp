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
		for(j=0;j<10;j++){
		
		if(a[j]<a[i]){
			aux=a[j];
			a[j]=a[i];
			a[i]=aux;
		}
		}
	}
	printf("A ordem decrescente é:\n");
	for(i=0;i<10;i++){
		printf("%d\n",a[i]);
	}
	return 0;
}
