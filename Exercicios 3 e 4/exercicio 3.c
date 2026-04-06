#include<stdio.h>
#include<math.h>

/*Escrever um programa que leia uma matriz 5 x 5 e passe essa matriz como parâmetro para
uma função, juntamente com um valor indicando uma coluna. A função deve retornar a posição
(linha) do menor elemento da coluna indicada no parâmetro. O valor do elemento encontrado e
seus índices devem ser exibidos na função main como resultado. */


int func(int mat[][3], int a) {
    int menor = mat[0][a];
    int indice_x = 0, indice_y;
    for (int j = 1; j < 3; j++){
        for (int i = a; i <= a; i++){
        mat[j][i];
        if (menor < mat[j][i]) {
            menor = mat[j][i];
            indice_x = j-1;
            }
        }

    }
    return indice_x;
}


int main() {
    int matriz [3][3];
    int x = 0;
    int vetor =0;
    for (int j = 0; j < 3; j++){
        for (int i = 0; i < 3; i++){
            printf("Digite um num: ");
            scanf("%d", &matriz[j][i]);
        }
     }
    for (int j = 0; j < 3; j++){
        printf("\n");
        for (int i = 0; i < 3; i++){
        printf("%d ", matriz[j][i]);
        }
    }

    printf("\n Escolha uma coluna:");
    scanf("%d", &x);

    vetor = func(matriz, x);
    printf("A posição é %d no eixo X", vetor);

}
