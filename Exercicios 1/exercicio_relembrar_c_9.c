#include <stdio.h>

//CODIGO 9 PARA RELEMBRAR C

//Crie uma função int dobro(int n) que recebe um número como parâmetro, multiplica por 2 e
//retorna esse valor. Na main, leia um número, passe para a função e imprima o retorno.


int dobro(int n) {
n = n * 2;
return n;
}

int main () {
int x;
printf("Digite um num inteiro");
scanf("%d", &x);
printf("%d", dobro(x));
}
