#include<stdio.h>
#include<stdlib.h>


/*2. Escreva um programa que leia um nome de um arquivo e um caractere, e verifique quantas
vezes o caractere aparece no arquivo. */
int main() {
    char letra;
    char nome_arquivo[50];
    int contador = 0;
    char caracter_atual;
    printf("digite um caracter: ");
    scanf("%c", &letra);

    printf("Escreva o nome de um arquivo(.txt):");
    scanf("%s", nome_arquivo);
    FILE *arquivo = fopen(nome_arquivo, "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo.\n");
        return 1;
    }

    while(fscanf(arquivo, "%c", &caracter_atual) != EOF) {

        if (letra == caracter_atual){
            contador++;
        }
    }
    printf("O caractere '%c' aparece %d vezes.\n", letra, contador);

    fclose(arquivo); // Sempre feche o arquivo
}
