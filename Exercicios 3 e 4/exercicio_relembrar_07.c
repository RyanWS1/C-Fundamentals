#include<stdio.h>

//Crie uma função que recebe uma matriz 3x3 e retorna a soma de absolutamente todos os seus elementos.


int func(int matriz[][3]) {
    int soma = 0;
    for (int j = 0; j < 3; j++){
        for (int i = 0; i < 3; i++){
        soma += matriz[i][j];
        }
    }
    return soma;
}

int main() {
    int matriz [3][3];
    int soma = 0;
    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 3; i++){
            printf("Digite um valor inteiro: ");
            scanf("%d", &matriz[i][j]);
        }
    }

    soma = func(matriz);
    printf("%d", soma);
}
