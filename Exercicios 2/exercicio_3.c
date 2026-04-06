//Escreva um programa no qual seja chamada uma função que receba como parâmetro um
//ano e retorne 1 se o ano for bissexto, e 0 caso contrário. São bissextos todos os anos não
//seculares divisíveis por 4, e os seculares divisíveis por 400.

#include<stdio.h>

int receber_ano() {
    int ano;
    printf("Digite um ano:");
    scanf("%d", &ano);
    if (ano % 4 == 0 || ano % 400 == 0) {
        return 1;
    }
    return 0;
}

int main () {
    int ano;
    ano = receber_ano();
    if (ano == 0) {
        printf("Não é ano bissexto");
    }
    printf("É ano bissexto");
}

