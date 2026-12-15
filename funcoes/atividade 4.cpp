#include <stdio.h>
#include <locale.h>
#define TAM 7  

void iv(int v[TAM], int tam) {
    int temp;
    for (int i = 0; i < tam / 2; i++) {
        temp = v[i];
        v[i] = v[tam - i - 1];
        v[tam - i - 1] = temp;
    }
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    int v[TAM] = {5, -3, 8, -1, 0, -7, 9}; 

    printf("Vetor antes da inversão:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    iv(v, TAM);

    printf("Vetor após a inversão:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
