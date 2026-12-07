#include<stdio.h>

/*9. Escreva um programa que leia uma string e passe esta string para outra, invertendo a ordem dos
caracteres. Assim, se a string lida for “exercício”, a string resultante deve ser “oicícrexe”. A manipulação na
função deve ser feita através de ponteiros, sendo evitado o uso de índices, e a string com o conteúdo
invertido deve ser mostrada após o retorno para a função main. */


int func(char *p) {
    char msms;
    char string_2[20];
    char *pont;
    char *inicio;
    inicio = p;
    while(1) {
        *p++;
        if (*p == '\0' || *p == '\n') {
            break;
        }
    }
    p--;
    pont = &string_2[0];
    while(1) {
        *pont = *p;
        printf("%c", *pont);
        p--;
        pont++;
        if (p < inicio){break;}
    }


}

int main() {
    char *p;
    char string[20];

    printf("Digite uma palavra:");
    fgets(string, 20, stdin);
    p = &string[0];
    func(p);
}
