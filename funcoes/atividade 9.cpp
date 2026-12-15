#include <stdio.h>
#include <locale.h>
#define TAM 7 

void vetor(int v[], int tam) {
    for (int i = 0; i < tam - 1; i++) {
        for (int j = 0; j < tam - i - 1; j++) {
            if (v[j] > v[j + 1]) {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    int v[TAM] = {5, -3, 8, -1, 0, -7, 9}; 

    printf("Vetor antes da ordenação:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    vetor(v, TAM);

    printf("Vetor após a ordenação:\n");
    for (int i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}

