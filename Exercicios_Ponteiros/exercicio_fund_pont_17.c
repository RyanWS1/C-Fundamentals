#include<stdio.h>
#define TAM 25


void func(char * pstr) {
    char inicio = *pstr;
    char fim;
    char aux;

    for(; *pstr != '\0' &&  *pstr != '\n'; pstr++) {

    }
    fim = *pstr--;
    aux = inicio;
    inicio = fim;
    printf("%c  %c", fim, inicio);
    printf("%s", pstr);




}

int main() {
    char str[TAM];
    fgets(str, sizeof(str), stdin);
    printf("String Original: %s", str);
    func(str);
    printf("String Mod: %s", str);



}


