#include<stdio.h>
#include<math.h>

//O salto lógico: Crie uma função que recebe um valor float e retorna apenas a sua parte fracionária (Ex: se entrar 12.56, a função deve retornar 0.56).

float func(float x) {
    int z = 0;
    float zero_ponto_algo = 0;
    z = floor(x);
    zero_ponto_algo = x - z;
    return zero_ponto_algo;

}

int main() {
    float y = 0;
    float zero_a_esquerda = 0;
    printf("Digite um valor fracionado: ");
    scanf("%f", &y);
    zero_a_esquerda = func(y);
    printf("%f", zero_a_esquerda);
}
