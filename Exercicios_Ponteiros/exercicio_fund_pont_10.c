#include<stdio.h>
#include<math.h>

/*
Crie uma função chamada min_max. Ela recebe um vetor de inteiros, o seu tamanho, e dois ponteiros (min e max).
 A função deve varrer o vetor, achar o maior e o menor valor, e depositá-los nos ponteiros.
*/

int min_max(int vet[], int tam, int *min, int *max) {
    int menor = vet[0];
    int maior;
    for (int i = 1; i < tam; i++) {
        if (vet[i] < menor){
            menor = vet[i];
        }
        if (vet[i] > menor){
            maior = vet[i];
        }
    }
    *min = menor;
    *max = maior;

}

int main() {
    int vet[5] = {6, 4, 3, 4, 10};
    int tam = 5;
    int *min, *max;
    int p_min, p_max;
    min = &p_min;
    max = &p_max;
    min_max(vet, tam, min, max);
    printf("min é :%d\n Max é: %d", p_min, p_max);


}
