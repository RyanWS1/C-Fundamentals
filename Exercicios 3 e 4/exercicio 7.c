#include<stdio.h>
#include<math.h>
#include<string.h>



/* 3. Escreva um programa que leia um vetor de 1001 elementos, todos diferentes entre si, e

passe este vetor para uma função. A função deve encontrar, SEM ALTERAR AS POSIÇÕES

DOS ELEMENTOS DO VETOR, aquele elemento entre os 1001 que possui exatamente 500

maiores que ele e 500 menores que ele. A função deve retornar a posição do elemento no

vetor, e dentro da função main devem ser exibidos esta posição e o valor do elemento. */7

int func(int vetor[], int num) {
    int lista_menores[10];
    int lista_maiores[10];

    for (int i = 0; i < 21; i++) {
        if (11 == i){
            return i;
        }
    }
}


int main () {
    int vetor[21];
    int num = 0;
    for (int i = 0; i < 21; i++){
        printf(Digite um num:);
        scanf("%d", &vetor[i]);
    }
    printf("Digite um num:");
    scanf("%d", num);

    printf(func(vetor, num));



}
