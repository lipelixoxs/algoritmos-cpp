//função 7
#include <stdio.h>
#include <locale.h>
#define TAM 7 

float somav(float v[], int tam, float x) {
    float soma = 0.0;
    
    for (int i = 0; i < tam; i++) {
        if (v[i] > x) {
            soma += v[i];
        }
    }

    return soma;
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    float v[TAM] = {5.5, 3.2, 8.7, 1.1, 4.0, 6.8, 2.9};
    float x = 4.0;

    float resultado = somav(v, TAM, x);

    printf("A soma dos valores maiores que %.2f é: %.2f\n", x, resultado);

    return 0;
}

