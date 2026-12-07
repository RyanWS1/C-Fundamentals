#include<stdio.h>

/*
Escreva uma função que receba dois inteiros e retorne a soma e a subtração deles.
Como o return só devolve uma coisa, use ponteiros nos parâmetros para devolver os dois resultados para a main.
*/

int func(int *p1, int *p2) {
    int x;
    x = *p1 - *p2;
    *p1 = *p1 + *p2;
    *p2 = x;
}


int main() {
    int a, b, c, d;
    int *p1, *p2;
    printf("De valor a 2 variaveis:");
    scanf("%d", &a);
    scanf("%d", &b);
    c = a;
    d = b;
    p1 = &a;
    p2 = &b;
    func(p1, p2);
    printf("%d + %d = %d\n", c, d, *p1);
    printf("%d - %d = %d", c, d, *p2);





}
