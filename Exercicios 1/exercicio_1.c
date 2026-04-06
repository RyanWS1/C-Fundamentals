//Escreva um programa que leia um valor inteiro (e natural) e passe este valor para uma função. A função deve
//calcular a soma de todos os múltiplos do valor lido menores que 1000, e retornar este valor para ser exibido na
//função main.

#include<stdio.h>

int func(int x) {
    int b = 0;
    for (int i = x;i < 1000; i++) {
        if (i % x == 0) {
            b += i;
            printf("%d\n", b);
            i += x;
        }
    }
return b;
}

int main(){
    int a = 0;
    printf("Digite um valor inteiro: ");
    scanf("%d", &a);
    printf("%d", func(a));





}
