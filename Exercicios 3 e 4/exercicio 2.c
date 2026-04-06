#include<stdio.h>
#include<math.h>

/* 2. Escreva um programa no qual são lidos valores para um vetor de 5000 elementos inteiros. A
seguir, o vetor deve ser passado como parâmetro para uma função, onde é contado o número
de ocorrências de pares adjacentes ordenados de forma crescente. Isto significa que todos os
pares adjacentes devem ser testados, e deve ser contado o número de vezes em que o valor
de um elemento é menor que o do seu sucessor.
*/

int func(int vet[]) {
    int num = vet[0];
    int sucessor, menor = 0, par = 0;
    for (int i = 1; i < 8; i++) {
        sucessor = vet[i];
        if (num < sucessor) {
            menor++;
            }
        num = sucessor;
    }
    return menor;
}

int main() {
   int vetor[8];

   for (int i = 0; i < 8; i++) {
   printf("Digite um valor inteiro:");
   scanf("%d", &vetor[i]);
   }

    printf("%d", func(vetor));
}

