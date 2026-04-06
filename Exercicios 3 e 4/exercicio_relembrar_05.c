#include<stdio.h>

//O salto lógico: Crie uma função que recebe um vetor de 10 inteiros. Ela deve percorrer o vetor e contar quantas vezes um número é estritamente menor que o seu sucessor imediato (ou seja, vetor[i] < vetor[i+1]).

int func(int vetor[]) {
    int contador = 0;
    for (int i = 0; i < 9; i++){
            if (vetor[i] < vetor[i+1]){
                contador ++;
            }
    }
    return contador;
}

int main() {
    int v[10];
    int contador;
    for (int i = 0; i < 10; i++){
        printf("Digite um valor inteiro:");
        scanf("%d", &v[i]);
    }
    contador = func(v);
    printf("%d", contador);
}
