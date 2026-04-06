//Faça um programa que lê uma string composta apenas pelos dígitos 0 e 1, representando um valor binário, e
//posteriormente chama uma função para converter a string no valor inteiro representado. O valor inteiro deve ser
//retornado para a main, onde deve ser exibido no formato decimal.
//Por exemplo: para uma string de entrada “101”, a saída deve ser 5; para uma string de entrada “0110101”, a saída deve ser 53.


#include<stdio.h>
#include <string.h>

int conversor(char string[]) {
    int valor_binario = 0;
    int j = 1;
    int tam_vetor = strlen(string);
    for (int i = tam_vetor - 1; i >= 0; i--){

        if (string[i] == '1') {
            valor_binario += j;
        }
        j = j * 2;
    }

    return valor_binario;
}

int main() {
    char string[32];
    printf("Digite um numero em binario: ");
    scanf("%s", string);
   int valor_decimal = conversor(string);
    printf("%d", valor_decimal);
}










