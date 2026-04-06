#include<stdio.h>
#include<math.h>
#include<string.h>

/*4. Escreva um programa que leia 20 palavras para uma matriz de caracteres (funciona como
um vetor de strings) de dimensões 20 x 30. A seguir, deve ser lida uma nova palavra, passada
juntamente com a matriz para uma função na qual será verificado se a nova palavra lida está
entre as palavras armazenadas na matriz, caso em que é retornado o valor 1, ou não está,
caso em que é retornado o valor 0.*/

int func(char palavras[][30], char palavra[]){
    char vetor[30];
    int a = 0;
    for (int j = 0; j < 5; j++){
            if (strcmp(palavra, palavras[j]) == 0){
                return 1;
            }
    }
    return 0;
}


int main() {

    char palavra[30];
    char palavras[5][30];

    for(int i=0; i <5; i++){
        printf("Escreva uma palavra:");
        scanf("%s", palavras[i]);
    }
    for (int i=0; i <5; i++){
        printf("%s", palavras[i]);
        printf("\n");
    }

    printf("Digite uma palavra:");
    scanf("%s", palavra);
    printf("%d", func(palavras, palavra));
}
