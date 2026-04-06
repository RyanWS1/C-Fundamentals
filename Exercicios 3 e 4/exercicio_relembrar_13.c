#include<stdio.h>
#include<math.h>

//Inclua a biblioteca <math.h>. Leia um número float, eleve-o à potência de 2 usando a função pow() e imprima o resultado.


int main() {
    float x = 0;
    printf("Digite um valor inteiro: ");
    scanf("%f", &x);
    x = pow(x, 2);
    printf("%f", x);
}
