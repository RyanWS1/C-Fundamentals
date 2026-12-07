#include<stdio.h>
#include<math.h>

/*
Escreva uma função que receba um vetor de inteiros, seu tamanho e um número X. Usando ponteiros, a função deve preencher todo o vetor com o valor X.
*/

int func(int *p, int x) {
    *p = x;
    p++;
    return 0;
}


int main() {

    int vetor[5];
    int x;
    int *p;
    int tam = 5;
    p = vetor;
    for (int i = 0; i < 5; i++) { printf("%d - ", vetor[i]);}
    for(int i = 0; i < 5; i++){
        printf("Digite um num");
        scanf("%d", &x);
        func(p, x);

    }
    for (int i = 0; i < 5; i++) { printf("%d - ", vetor[i]);}

}



