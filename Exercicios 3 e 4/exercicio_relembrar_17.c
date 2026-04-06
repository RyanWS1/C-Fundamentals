#include<stdio.h>
#include<math.h>

//Declare uma matriz de caracteres char palavras[5][20] (isso cria espaço para 5 palavras, onde cada uma pode ter até 19 letras).
//Preencha as 5 posições usando um laço com scanf e depois imprima todas.

int main() {
    char palavras[5][20];
    for (int i = 0; i < 5; i++) {
        printf("Digite uma palavra: ");
        scanf("%s", &palavras[i]);
    }
    for (int i = 0; i < 5; i++) {
        printf("%s\n", palavras[i]);
    }


}

