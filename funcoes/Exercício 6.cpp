#include<stdio.h>
#include<locale.h>
#define N 10
int f(int vC,int vD){
	return vC+vD;
}
int funcao(int v[N]){
	int res;
	for(int i=0;i<N;i++){
	res=res+v[i];
	}
	return res;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	int C[N]={6,4,-2,-3,1,2,5,-3,-10,9},D[N]={1,8,3,3,-3,2,25,-30,10,2},R[N],res;
	
	for(int i=0;i<N;i++){
		R[i]=f(C[i],D[i]);
		printf("%d ",R[i]);
	}
	
	
	res=funcao(R);
	printf("\nO valor da soma do vetor é: %d",res);
}
