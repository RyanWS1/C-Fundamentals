#include<stdio.h>

//O salto lógico: Crie uma função que recebe uma matriz 5x5 e dois inteiros M e N. Ela deve somar todos os elementos das linhas cujos índices estejam entre M e N.
//(Para este teste, assuma que M sempre será menor que N).


int func(int matriz[][5], int linha_inicial, int linha_final) {
    int contador_percurso = 0;
    int soma = 0;
    linha_inicial--;
    linha_final--;
    for (int j = linha_inicial; j <= linha_final; j++) {
        for (int i = 0; i < 5; i++){
            soma += matriz[j][i];
        }
    }
    return soma;
}

int main() {
    int matriz [5][5];
    int m = 0;
    int n = 0;
    int somar = 0;
    printf("Digite valor para M: ");
    scanf("%d", &m);

    printf("Digite valor para N: ");
    scanf("%d", &n);

    for (int j = 0; j < 5; j++) {
        for (int i = 0; i < 5; i++){
            printf("Digite um valor inteiro: ");
            scanf("%d", &matriz[j][i]);
        }
    }

    somar = func(matriz, m, n);
    printf("%d", somar);

}
