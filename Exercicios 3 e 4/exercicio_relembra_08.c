#include<stdio.h>

//Crie uma função que recebe uma matriz 4x4 e um número inteiro linha_alvo. A função deve retornar a soma dos elementos apenas dessa linha específica.


int func(int matriz[][4], int linha_alvo) {
    int soma = 0;
    linha_alvo--;
    for (int j = linha_alvo; j <= linha_alvo; j++) {
        for (int i = 0; i < 4; i++){
            soma += matriz[j][i];
        }
    }
    return soma;
}

int main() {
    int matriz[4][4];
    int linha_alvo;
    int soma;

    printf("Digite linha alvo:");
    scanf("%d", &linha_alvo);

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
    soma = func(matriz, linha_alvo);
    printf("%d", soma);

}
