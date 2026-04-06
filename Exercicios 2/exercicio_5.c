//Escreva um programa que leia uma string e chame uma função, passando a string como
//parâmetro para calcular o seu tamanho (número de letras). O valor calculado deve ser
//retornado para a função main, e então exibido na tela.

#include<stdio.h>

int contar_letras(char palavra[]) {
    int contador = 0;
    for (int i = 0; i < 50 ; i++){
        contador += 1;
        if (palavra[i] == '\0') {
            i = 50;
            contador -= 1;
    }}
    return contador;
}


int main () {
    char palavra[50];
    int conta;
    printf("Digite uma palavra:");
    gets(palavra);
    fflush(stdin);

    conta = contar_letras(palavra);
    printf("%d", conta);

}
