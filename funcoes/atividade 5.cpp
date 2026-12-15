#include <stdio.h>
#include <locale.h>
#define TAM 7  

float m(int v[], int tam) {
    int soma = 0;
    
    for (int i = 0; i < tam; i++) {
        soma += v[i];
    }

    return (float)soma / tam;
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    int v[TAM] = {5, -3, 8, -1, 0, -7, 9};  

    float media = m(v, TAM);

    printf("A média dos valores do vetor é: %.2f\n", media);

    return 0;
}

