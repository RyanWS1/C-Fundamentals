#include<stdio.h>


/*
Faça um programa que leia dois valores inteiros e chame uma função que receba estes 2 valores de entrada e
retorne o maior valor na primeira variável e o menor valor na segunda variável. Imprima o conteúdo das variáveis na main.
*/

void func(int *p1, int *p2){
    int z;
    if (*p2 > *p1){
        z = *p1;
        *p1 = *p2;
        *p2 = z;
    }
}



int main(){
    int a, b;
    int *p1, *p2;
    printf("De valor a 2 variaveis:");
    scanf("%d", &a);
    scanf("%d", &b);
    p1 = &a;
    p2 = &b;
    printf("%d - %d\n", a, b);
    func(p1, p2);
    printf("%d == %d", *p1, *p2);
}
