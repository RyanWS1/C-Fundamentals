#include<stdio.h>

//Crie uma função que recebe um vetor de 10 inteiros como parâmetro e retorna a soma de todos os seus elementos.

int soma_vetor(int vetor[]) {
    int soma = vetor[0];
    for (int i = 1; i <=
     10; i++){
        soma += vetor[i];
    }
    return soma;
}


int main () {
    int v[10];
    int soma_feita = 0;
    for (int i = 0; i < 10; i++){
        printf("Digite um valor inteiro:");
        scanf("%d", &v[i]);
    }
    soma_feita = soma_vetor(v);
    printf("%d", soma_feita);
}
