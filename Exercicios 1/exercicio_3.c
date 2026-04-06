//Escrever um programa que lê dois valores, x e y, e chama uma função para calcular x^y (assuma x e y inteiros não
//negativos). A função deve retornar o valor resultante para a função main, para então ser exibido. Não utilize a função
//pronta pow!

#include<stdio.h>

int pow_2_ponto_0(int a, int b) {
    int c = 1;
    for (int i = 0; i <= b; i++){
        c = a;
        c = a * c;
        }
return c;
    }
int main () {
int x, y;

printf("Digite um valor inteiro:");
scanf("%d", &x);
printf("Digite outro valor inteiro:");
scanf("%d", &y);
int potencia = pow_2_ponto_0(x, y);
printf("%d", potencia);
}
