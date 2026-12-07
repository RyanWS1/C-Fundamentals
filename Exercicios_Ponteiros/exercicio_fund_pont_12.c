#include<stdio.h>
#include<math.h>

/*
Crie um vetor de 5 inteiros. Preencha-o. Crie um ponteiro que aponte para o vetor.
Usando um laço for e aritmética de ponteiros (ex: *(p + i)), imprima o vetor inteiro. Não use a sintaxe de colchetes [].
*/


int main() {
    int vet[5] = {1,3,5,7,9};
    int *p1;
    p1 = &vet[0];
    int aux = *p1;

    for (int i = 0; i < 5; i++) {
        printf("%d - ", vet[i]);
    }
    printf("\n");
    for (int i = 0; i < 5; i++) {
        p1 = &vet[i];

        aux = aux - *p1;
        printf("%d - ", aux * -1);

    }

}
