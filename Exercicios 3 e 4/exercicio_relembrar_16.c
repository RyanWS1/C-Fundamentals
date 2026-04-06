#include<stdio.h>
#include<math.h>

//Declare uma string (vetor de char) com tamanho 20. Leia uma palavra usando scanf e imprima.


int main() {

    char str[20];
    printf("Digite uma palavra de até 20 letras.");
    scanf("%s",&str);
    printf("%s", str);
}
