#include<stdio.h>

//Refinamento: Ajuste a função do exercício 11 para funcionar corretamente mesmo se o usuário digitar um M maior que o N.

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

    if (m > n){
        somar = m;
        m = n;
        n = somar;
    }

    somar = func(matriz, m, n);
    printf("%d", somar);

}
