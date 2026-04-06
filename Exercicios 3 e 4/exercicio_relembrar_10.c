#include<stdio.h>

//Crie uma função que recebe uma matriz 5x5 e uma coluna_alvo. Em vez de somar, ela deve encontrar e retornar o menor valor presente nessa coluna.


int func(int matriz[][5], int coluna_alvo) {
    int menor = matriz[0][coluna_alvo];
    coluna_alvo--;
    for (int j = 0; j < 5; j++) {
        for (int i = coluna_alvo; i <= coluna_alvo; i++){
            if (menor > matriz[j][i]) {
                menor = matriz[j][i];
            }
        }
    }
    return menor;
}

int main() {
    int matriz[5][5];
    int coluna_alvo;
    int menor;

    printf("Digite coluna alvo:");
    scanf("%d", &coluna_alvo);

    for (int j = 0; j < 5; j++) {
        for (int i = 0; i < 5; i++){
            printf("Digite um valor inteiro: ");
            scanf("%d", &matriz[j][i]);
        }
    }
    for (int k = 0; k < 5; k++){
        printf("\n");
        for(int l = 0; l < 5; l++){
        printf("%d ", matriz[k][l] );
        }
    }
    menor = func(matriz, coluna_alvo);
    printf("%d", menor);

}
