#include<stdio.h>

//Modifique a função anterior: ela agora deve receber o vetor e dois inteiros, inicio e fim. A função deve somar apenas os elementos que estão entre esses dois índices.

int soma_vetor(int vetor[], int a, int b) {
    int soma = vetor[0];

    for (int i = a; i <=
     b; i++){
        soma += vetor[i];
    }
    return soma;
}

int main () {
    int v[10];
    int soma_feita = 0;
    int x = 0;
    int y = 0;
    for (int i = 0; i < 10; i++){
        printf("Digite um valor inteiro:");
        scanf("%d", &v[i]);
    }
    printf("Digite mais um valor inteiro:");
    scanf("%d", &x);

    printf("Digite só mais um valor inteiro:");
    scanf("%d", &y);

    soma_feita = soma_vetor(v, x, y);
    printf("%d", soma_feita);
}
