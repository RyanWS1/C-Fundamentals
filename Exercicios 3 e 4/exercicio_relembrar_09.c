#include<stdio.h>

//Modifique a função anterior para receber uma coluna_alvo e retornar a soma apenas dos elementos dessa coluna.

int func(int matriz[][4], int coluna_alvo) {
    int soma = 0;
    coluna_alvo--;
    for (int j = 0; j < 4; j++) {
        for (int i = coluna_alvo; i <= coluna_alvo; i++){
            soma += matriz[j][i];
        }
    }
    return soma;
}

int main() {
    int matriz[4][4];
    int coluna_alvo;
    int soma;

    printf("Digite linha alvo:");
    scanf("%d", &coluna_alvo);

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++){
            printf("Digite um valor inteiro: ");
            scanf("%d", &matriz[j][i]);
        }
    }
    for (int k = 0; k < 4; k++){
        printf("\n");
        for(int l = 0; l < 4; l++){
        printf("%d ", matriz[k][l] );
        }
    }
    soma = func(matriz, coluna_alvo);
    printf("%d", soma);

}
