#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[20],i,j,a_rep[20];
	for(i=0;i<20;i++){
		printf("Insira o a posição a[%d] do vetor: ",i);
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<20;i++){
		for(j=i+1;j<20;j++){
			if(a[i]==a[j]){
				a_rep[j]=0;
			}
			
		}
		for(i=0;i<20;i++){
			if(a_rep[i]!=0){
				printf("Um dos valores é %d\n",a[i]);
			}
		}
		return 0;
	}
}
