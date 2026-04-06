#include<stdio.h>
#include<math.h>
#include<string.h>

//O salto l�gico: Crie uma fun��o que recebe a matriz palavras[5][20] e uma string nova chamada alvo.
//Use um la�o e a l�gica do exerc�cio anterior para verificar se a palavra alvo existe dentro da matriz.

int main() {

    char palavras[5][20];
    char alvo[20];

    for (int i = 0; i < 5; i++) {
        printf("Digite uma palavra: ");
        scanf("%s", &palavras[i]);
        }

    printf("Digite uma palavra alvo:");
    scanf("%s", &alvo);

    for (int i = 0; i < 5; i++) {
        printf("%s\n", palavras[i]);
        if (strcmp(palavras[i], alvo)) {
            printf("� igual!");
        }
        else {
            printf("Nao e igual!");
        }
    printf("%s", alvo);
    }
}
