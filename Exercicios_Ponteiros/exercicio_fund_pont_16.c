#include<string.h>
#include<stdio.h>
#include<math.h>

/*
Implemente a função strlen (tamanho da string) do zero. A função recebe um ponteiro para uma string e avança o ponteiro até encontrar o caractere nulo \0. Retorne a contagem.
*/

int func(char *p, char string[]) {
    while(1) {
        int cont = 0;
        *p++;
        if (p == '\0') {
            return cont;
        }
        cont++;
    }


}

int main() {

    char *p;
    char string[] = {'o','i'};
    p = &string[0];
    printf("%d", func(p, string));


}


