//funçao 8
#include <stdio.h>
#include <locale.h>
#define TAM 7 

float soma(float v[TAM], int x, int y) {
    if (x < 0 || y < 0) {
        printf("Índices não podem ser negativos.\n");
        return -1;  
    }

    return v[x] + v[y]; 
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    float v[TAM] = {5.5, 3.2, 8.7, 1.1, 4.0, 6.8, 2.9}; 
    int x = 2, y = 4; 

    float resultado = soma(v, x, y);

    if (resultado != -1) {
        printf("A soma dos elementos nas posições %d e %d é: %.2f\n", x, y, resultado);
    }

    return 0;
}

