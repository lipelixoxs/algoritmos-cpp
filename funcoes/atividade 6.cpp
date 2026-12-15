//função 6
#include <stdio.h>
#include <locale.h>
#define TAM 7  

int mv(int A[], int B[], int tam) {
    int sp = 0;
    
    for (int i = 0; i < tam; i++) {
        sp += A[i] * B[i];
    }

    return sp;
}

int main() {
	setlocale(LC_ALL, "PORTUGUESE");
    int A[TAM] = {1, 2, 3, 4, 5, 6, 7}; 
    int B[TAM] = {7, 6, 5, 4, 3, 2, 1}; 

    int resultado = mv(A, B, TAM);

    printf("O valor da multiplicação entre os vetores A e B é: %d\n", resultado);

    return 0;
}

