#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[5],i,maior,menor,m_p,n_p;
	for(i=0;i<5;i++){
		printf("Entre com a V[%d] posição: ",i);
		scanf("%d",&a[i]);
		if(maior<a[i]){
			maior=a[i];
			m_p=i;
		}else if(menor>a[i]){
			menor=a[i];
			n_p=i;
		}
	}
	printf("A posição com maior valor é %d\nA posição com menor valor é %d",m_p,n_p);
	return 0;
}
