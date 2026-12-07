#include<stdio.h>
#include<math.h>

/*
Leia um vetor de 5 caracteres (uma string pequena). Crie um ponteiro apontando para o último elemento dela.
Faça um laço que retroceda o ponteiro (decremento p--) imprimindo a string de trás para frente.
*/

int main() {
    char str[5] = {'c','a','s','a','s'};
    char *p;
    p = &str[4];
    printf("%s\n", str);
    for (int i = 5; i >= 1; i--) {
        printf("%c", *p);
        p--;
    }
}
