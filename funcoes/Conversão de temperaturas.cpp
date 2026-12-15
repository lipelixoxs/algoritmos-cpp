#include <stdio.h>
#include<locale.h>
float CK(float a){
	float s = a+273.15;
	return s;
}
float KC(float a){
	float s = a-273.15;
	return s;
}
float CF(float a){
	float s = (a * 9/5) + 32;
	return s;
}
float FC(float a){
	float s = (a - 32) * 5/9;
	return s;
}
float FK(float a){
	float s = (a - 32) * 5/9 + 273.15;
	return s;
}
float KF(float a){
	float s = (a - 273.15) * 9/5 + 32;
	return s;
}
int main() {
    float t,soma;
    int aux,continua=1;
    do{
    setlocale(LC_ALL,"Portuguese");
    printf("Digite a temperatura: ");
    scanf("%f", &t);
    printf("\nEscolha uma opção de conversão:\n1. Celsius para Kelvin\n2. Kelvin para Celsius\n3. Celsius para Fahrenheit\n4. Fahrenheit para Celsius\n5. Fahrenheit para Kelvin\n6. Kelvin para Fahrenheit\nR:");
    scanf("%d", &aux);
    if(aux==1) {
			soma = CK(t);
            printf("%.2f Celsius = %.2f Kelvin\n",t,soma);
}else if(aux==2){
	soma = KC(t);
            printf("%.2f Kelvin = %.2f Celsius\n",t,soma);
}else if(aux==3){
	soma = CF(t);
            printf("%.2f Celsius = %.2f Fahrenheit\n",t,soma);
}else if(aux==4){
	soma = FC(t);
            printf("%.2f Fahrenheit = %.2f Celsius\n",t,soma);
}else if(aux==5){
	soma = FK(t);
            printf("%.2f Fahrenheit = %.2f Kelvin\n",t,soma);
}else if(aux==6){
	soma = KF(t);
            printf("%.2f Kelvin = %.2f Fahrenheit\n",t,soma);
}else{
            printf("Opção inválida.\n");
}
	printf("Deseja continuar?(1-sim)\nR:");
	scanf("%d",&continua);
	printf("\n");
    }while(continua==1);
	printf("Saindo...");           
    return 0;
}
