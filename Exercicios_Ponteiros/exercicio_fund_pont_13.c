#include<stdio.h>
#include<math.h>

/*
Leia um vetor de 5 posições. Crie um ponteiro para ele. Adicione +1 a cada elemento do vetor usando apenas o ponteiro
*/

int main() {
    int vetor[5];
    int a;
    int *p;
    p = vetor;
    printf("Digite um num:");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &vetor[i]);
    }
    for (int i = 0; i < 5; i++) { printf("%d - ", vetor[i]);}
    printf("\n");

    for (int i = 0; i < 5; i++) {
        ++*p;
        printf("%d - ", *p);

    }

}
