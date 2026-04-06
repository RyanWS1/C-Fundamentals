#include<stdio.h>

//Declare uma matriz 3x3 de inteiros. Preencha-a com valores e imprima-a no formato de tabela (com quebra de linha após cada 3 números)

int main() {

    int matriz [3][3];
    for (int j = 0; j < 3; j++)
        for (int i = 0; i < 3; i++){
            printf("Digite um valor inteiro: ");
            scanf("%d", &matriz[i][j]);
        }
    for (int i = 0; i < 3; i++){
        printf("\n");
        for(int j = 0; j < 3; j++){
        printf("%d", matriz[j][i] );

        }
    }

}
