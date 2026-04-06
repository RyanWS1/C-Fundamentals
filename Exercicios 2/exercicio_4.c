//Escrever um programa que chama uma função que retorna a soma dos número inteiros que
//existem entre os números n1 e n2 (inclusive ambos) passados como parâmetros. A função
//deve funcionar inclusive se o valor de n2 for menor que n1. Ler n1 e n2 na função main e
//retornar para a main o valor resultante.
//Ex:

//n=somaintervalo(3, 6); /* n recebe 18 (3 + 4 + 5 + 6) */
//n=somaintervalo(5,5); /* n recebe 10 (5 + 5) */
//n=somaintervalo(-2,3); /* n recebe 3 (-2 + -1 + 0 + 1 + 2 + 3) */
//n=somaintervalo(4, 0); /* n recebe 10 (4 + 3 + 2 + 1 + 0) */

#include<stdio.h>

int somar_intervalo(int x, int y) {
    int maior, menor, soma = 0;
    if (x - y > 0) {
        maior = x;
        menor = y;
        }
    else {
        maior = y;
        menor = x;
        }
    for (int i = menor; i <= maior; i++) {
        soma += i;
    }
    return soma;
}

int main() {
    int a, b, soma;
    printf("Digite um num inteiro:");
    scanf("%d", &a);
    printf("Digite um num inteiro:");
    scanf("%d", &b);
    soma = somar_intervalo(a, b);
    printf("%d", soma);
}
