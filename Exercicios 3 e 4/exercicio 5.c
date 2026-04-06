#include<stdio.h>
#include<math.h>
#include<string.h>

/* 5. Escreva programa que leia um vetor de 500 elementos inteiros, além de dois valores inteiros

M e N menores que 500. A seguir, o programa deve chamar uma função para somar M

elementos a partir do N-ésimo (inclusive). Se entre a posição N e o final do vetor não houver M

elementos, devem ser somados os que existem.*/


int func(int vetor[], int m, int n) {
    int soma = 0;
    int qtd = 0;
    if (m > 10){qtd = 10;}
    else {qtd = m;}

    for (int i = n; i < qtd; i++) {
        printf("%d + %d\n", soma, vetor[i]);
        soma += vetor[i];
    }
    return soma;
}


int main() {

    int vetor[10];
    int m = 0, n = 0;

    for (int i = 0; i < 10; i++){
        printf("Digite um num:");
        scanf("%d", &vetor[i]);
    }

    printf("Digite o N-esimo num:");
    scanf("%d", &n);
    printf("Digite o num a somar:");
    scanf("%d", &m);

    printf("%d", func(vetor, m, n));
}
