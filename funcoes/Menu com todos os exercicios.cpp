#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 10

float funcao1(float v){
	float y=2;
	return 3*v*v*v+2*v*v-v/y;
}

int funcao2(int v[N]){
	for(int i=0;i<N;i++){
		if(v[i]>0){
			v[i]=0;
		}
	}
	printf("O vetor é: ");
	for(int i=0;i<N;i++){
		printf("%d ",v[i]);
	}
	printf("\nApós passar os positivos para zero\n");
	return 0;
}

int funcao3(int v[N]){
	int menor=0;
	for(int i=0;i<N;i++){
		if(v[i]<v[menor]){
			menor=i;
		}
	}
	return menor;
}

int funcao4(int v[N]){
	int ultimo=v[9];
	for(int i=N-1;i>0;i--){
		if(i==0){
			v[i]=v[9];
		}else{
			v[i]=v[i-1];
		}
	}
	v[0]=ultimo;
	printf("O vetor é: ");
	for(int i=0;i<N;i++){
		printf("%d ",v[i]);
	}
	printf("\n");
	return 0;
}

int funcao5(int v[N]){
	int res=0;
	for(int i=0;i<N;i++){
		res=res+v[i];
	}
	return res;
}

int f(int vC,int vD){
	return vC+vD;
}

int funcao6(int v[N]){
	int res=0;
	for(int i=0;i<N;i++){
		res=res+v[i];
	}
	return res;
}

float funcao7(float ve[N],float v){
	float res=0;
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

	int opcao;
	do {
		printf("=== MENU ===\n");
		printf("1 - f(x) = 3x*x*x+2*x*x-x/y\n");
		printf("2 - Substituir positivos por 0\n");
		printf("3 - Posição do menor elemento\n");
		printf("4 - Deslocar vetor (shift)\n");
		printf("5 - Soma dos elementos do vetor\n");
		printf("6 - Soma C[i]+D[i] e depois soma vetor R\n");
		printf("7 - Soma de float menores que x (valor absoluto)\n");
		printf("0 - Sair\n");
		printf("Escolha a opção: ");
		scanf("%d", &opcao);

		if (opcao == 1){
			float x,res;
			printf("Insira o valor de x:");
			scanf("%f",&x);
			res=funcao1(x);
			printf("O resultado é %.2f\n",res);
		}
		else if (opcao == 2){
			int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9};
			funcao2(vetor);
		}
		else if (opcao == 3){
			int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9},res;
			res =funcao3(vetor);
			printf("A posição do menor elemento é v[%d]\n",res);
		}
		else if (opcao == 4){
			int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9};
			funcao4(vetor);
		}
		else if (opcao == 5){
			int vetor[N]={6,4,-2,-3,1,2,5,-3,-10,9},res;
			res=funcao5(vetor);
			printf("O valor da soma do vetor é: %d\n",res);
		}
		else if (opcao == 6){
			int C[N]={6,4,-2,-3,1,2,5,-3,-10,9},D[N]={1,8,3,3,-3,2,25,-30,10,2},R[N],res;
			for(int i=0;i<N;i++){
				R[i]=f(C[i],D[i]);
				printf("%d ",R[i]);
			}
			res=funcao6(R);
			printf("\nO valor da soma do vetor é: %d\n",res);
		}
		else if (opcao == 7){
			float C[N]={6.992,4.4,-2.62,-3.15,1.99,2.45,5.41,-3.25,-10.45,9.41},res,x=7;
			res=funcao7(C,x);
			printf("\nO valor da soma do vetor é: %.4f\n",res);
		}
		else if (opcao == 0){
			printf("Saindo...\n");
		}
		else{
			printf("Opção inválida.\n");
		}
	} while(opcao != 0);

	return 0;
}

