#include <stdio.h>

//CODIGO 4 PARA RELEMBRAR C

//Leia um número inteiro e use a operação de módulo (%) para verificar se ele é par ou ímpar, imprimindo a resposta correspondente.

int main() {

int a;

printf("Digite um num inteiro: ");
scanf("%d", &a);
a = a % 2;

if (a == 0) {
        printf("Esse num é par");
    }
else {
        printf("Esse num é ímpar");
    }
}
