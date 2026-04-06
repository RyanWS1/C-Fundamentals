#include<stdio.h>

//Crie um vetor de 10 inteiros, preencha-o com um laço for e imprima todos os valores na mesma linha.

int main() {
    int vetor[10];
    for (int i = 0; i < 10; i++) {
        vetor[i] = i;
        printf("%d", vetor[i]);
}
}
