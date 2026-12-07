#include<stdio.h>

/*1. Escreva um programa no qual são lidos valores para um vetor de 3000 elementos inteiros, além de outro
valor, menor que 3000, para uma variável n. Após a leitura, o programa deve chamar uma função, passando
o vetor e n como parâmetros, na qual os elementos do vetor serão deslocados para a direita tantas posições
quantas indicadas por n. Os elementos que forem deslocados para fora do vetor devem ser recolocados na
outra extremidade.*/


int func(int vet[], int n) {

    int i =0;
    int cont_pre_n = 0;
    int vet_temp[n];
    for(int i = 0; i < 6; i++) {
        cont_pre_n++;
        if(i == n) {

            for(int j = i; j < 6; j++) {
                vet_temp[j] = vet[j];
            }
        }
    }

    int contador = 0;
    for(int i = 0; i < 6; i++) {
        vet_temp[i] = vet[(6 - n) + i];
        printf("%d", vet[i]);
    }
    printf("\n");
    for(int i = 0; i < n-1; i++) {
        vet[i] = vet_temp[i];

    }
    for(int i = 0; i < 6; i++) {
        printf("%d", vet[i]);

    }
    printf("\n");
}


int main() {

    int vet[6];
    int n;


    printf("Digite 6 valores inteiros:");
    for(int i = 0; i < 6; i++) {scanf("%d", &vet[i]);}

    printf("Digite 1 valor inteiro menor que 6:");
    scanf("%d", &n);

    func(vet, n);

}
