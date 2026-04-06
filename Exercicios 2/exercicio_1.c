//Escreva um programa que leia um número inteiro e passe o número para uma função em
//que é calculado o valor do seu fatorial. O resultado deve ser mostrado na função main.

#include<stdio.h>

int fat(int num) {
    int fatorial = num;

    for (int i = num - 1; i > 0; i--) {
       fatorial = fatorial * i;

    }
    return fatorial;
}

int main () {

    int a;
    int fator;
    printf("Digite um num inteiro:");
    scanf("%d", &a);
    fator = fat(a);
    printf("%d", fator);





}
