#include<stdio.h>
#include<math.h>

/*
Crie um vetor de 5 inteiros. Preencha-o. Crie um ponteiro que aponte para o vetor.
Usando um laço for e aritmética de ponteiros (ex: *(p + i)), imprima o vetor inteiro. Não use a sintaxe de colchetes [].
*/

int main() {
    int vet[5] = {1,3,5,7,9};
    int *p1;
    p1 = vet;

    for (int i = 0; i < 5; i++) {
        p1 + i;
        printf("%d", *(p1+i));
    }

}
