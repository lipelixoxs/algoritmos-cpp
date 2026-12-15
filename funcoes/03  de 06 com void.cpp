#include <stdio.h>
#include <locale.h>

float IMC(float peso, float altura);
void imprIMC();
void menu(int *opera);
void scan(float *valor);
float MaCM(float v);
float MaKM(float v);
float KMaM(float v);
float CMaM(float v);
void print(float res);
int calcularIdade(int diaN, int mesN, int anoN);
void lerData(int *dia, int *mes, int *ano);
void multiplicarVetorPorEscalar();

int main(){
	setlocale(LC_ALL,"Portuguese");
	int op;
	float valor=0,res;

	do{
		menu(&op);
		if(op==1){
			imprIMC();
		}else if(op==2){
			scan(&valor);
			res=MaCM(valor);
			print(res);
		}else if(op==3){
			scan(&valor);
			res=MaKM(valor);
			print(res);
		}else if(op==4){
			scan(&valor);
			res=KMaM(valor);
			print(res);
		}else if(op==5){
			scan(&valor);
			res=CMaM(valor);
			print(res);
		}else if(op==6){
			int diaN, mesN, anoN;
			printf("Informe a data de nascimento (dia mes ano): ");
			scanf("%d %d %d", &diaN, &mesN, &anoN);
			int idade = calcularIdade(diaN, mesN, anoN);
			if(idade >= 0){
				printf("A idade é: %d anos\n", idade);
			}else{
				printf("Data inválida!\n");
			}
		}else if(op==7){
			multiplicarVetorPorEscalar();
		}
	}while(op!=8);

	return 0;
}

void scan(float *valor){
	printf("Insira o valor: ");
	scanf("%f", valor);
}

float MaCM(float v){
	return v*100;
}

float MaKM(float v){
	return v/1000;
}

float KMaM(float v){
	return v*1000;
}

float CMaM(float v){
	return v/100;
}

void print(float res){
	printf("O resultado foi %f\n",res);
}

float IMC(float peso, float altura){
	altura = altura/100;
	float imc=peso/(altura*altura);
	return imc;
}

void imprIMC(){
	float p,a;
	printf("Insira o peso em kg: ");
	scanf("%f",&p);
	printf("Insira a altura em cm: ");
	scanf("%f",&a);
	float val=IMC(p,a);
	printf("O valor resultante foi %.2f\n",val);
}

void menu(int *opera){
	printf("Insira qual operação deseja executar:\n1-Cálculo IMC\n2-De M para CM\n3-De M para KM\n4-De KM para M\n5-De CM para M\n6-cálculo de idade\n7-Fazer multiplicação de vetor por número escalar.\n8-Sair\nEscolha: ");
	scanf("%d", opera);
}

int calcularIdade(int diaN, int mesN, int anoN){
	if(anoN > 2025) return -1;
	if(anoN == 2025 && mesN > 6) return -1;
	if(anoN == 2025 && mesN == 6 && diaN > 3) return -1;

	int idade = 2025 - anoN;

	if(mesN > 6 || (mesN == 6 && diaN > 3)){
		idade--;
	}

	return idade;
}

void multiplicarVetorPorEscalar(){
	int n, i;
	printf("Digite o tamanho do vetor: ");
	scanf("%d", &n);

	if(n <= 0){
		printf("Tamanho inválido!\n");
		return;
	}

	float vetor[n], escalar;
	printf("Digite os %d elementos do vetor:\n", n);
	for(i=0; i<n; i++){
		scanf("%f", &vetor[i]);
	}

	printf("Digite o valor escalar: ");
	scanf("%f", &escalar);

	printf("Resultado da multiplicação do vetor por escalar:\n");
	for(i=0; i<n; i++){
		vetor[i] = vetor[i] * escalar;
		printf("%f ", vetor[i]);
	}
	printf("\n");
}

