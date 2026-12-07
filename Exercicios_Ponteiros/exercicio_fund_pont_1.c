#include<stdio.h>


/*
Escreva um programa que declare um inteiro, um real e um char, e ponteiros para inteiros, reais, e chars.
Associe as variáveis aos ponteiros. Imprima os valores das variáveis usando os ponteiros.
*/

int main () {
    int a = 10;
    float b = 3.0;
    char c = 'A';
    int *p_int = &a;
    float *p_float = &b;
    char *p_char = &c;

    printf("%d -- %f -- %c", *p_int, *p_float, *p_char);
    printf("\n%d -- %d -- %d", &a, &b, &c);



}
