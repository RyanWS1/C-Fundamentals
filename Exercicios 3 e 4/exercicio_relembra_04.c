#include<stdio.h>

//Crie uma função que recebe um vetor de 15 inteiros e um número X. Ela deve contar e retornar quantas vezes X aparece no vetor.

int func(int vetor[], int x) {
    int contador = 0;
    for (int i = 0; i < 15; i++) {
        if (x == vetor[i]) {
            contador++;
        }
    }
    return contador;

}

int main() {
    int v[15];
    int x;
    int num_vezes = 0;
    printf("Digite um valor inteiro para X:");
    scanf("%d", &x);

    for (int i = 0; i < 15; i++){
        printf("Digite um valor inteiro:");
        scanf("%d", &v[i]);
    }
    num_vezes = func(v, x);
    printf("%d", num_vezes);

}
