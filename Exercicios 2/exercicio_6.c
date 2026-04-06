//Escreva um programa que leia um valor inteiro positivo n menor que 500 e um vetor de 500
//elementos inteiros. A seguir, passe o inteiro e o vetor para uma função, que encontrará e
//retornará o n-ésimo maior elemento. O vetor não deve ser duplicado e nem modificado (não
//ordene). Por exemplo, lido o valor 3, deve ser mostrado o terceiro maior elemento do vetor.
//Considere que o vetor não tem valores repetidos.

#include<stdio.h>

int maior_vetor(int vetor[]) {
    int maior = 0;
    int maior2;
    for (int i = 0; i < 7; i++){
        if (vetor[i] > vetor[i+1]){
            if (vetor[maior] < vetor[i]) {
                maior = i;
            }
            }
        }
    return maior;
}


int main() {
    int vetor[] = {7, 3, 8, 13, 4, 12, 24, 1};
    printf("%d", maior_vetor(vetor));
    /*while (1) {
    printf("Digite um valor menor que 500:");
    scanf("%d", &a);
    if (a > 500) {
        printf("Eu falei um num MENOR que 500!!!");
    }
    else {
        break;
    }*/
    }








