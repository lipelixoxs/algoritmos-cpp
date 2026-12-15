#include<stdio.h>
#include<locale.h>
#define N 10

float funcao(float ve[N],float v){
	float res;
	for(int i=0;i<N;i++){
		if(ve[i]<v){
			res=res+ve[i];
		}
	}
	if(res<0){
		return res*-1;
	}
	return res;
}
int main(){
	setlocale(LC_ALL,"Portuguese");
	float C[N]={6.992,4.4,-2.62,-3.15,1.99,2.45,5.41,-3.25,-10.45,9.41},res,x=7;
	res=funcao(C,x);
	printf("\nO valor da soma do vetor é: %.4f",res);
	

}
