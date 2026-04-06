#include <stdio.h>

//CODIGO 10 PARA RELEMBRAR C

//Crie uma função int soma_pares(int limite) que recebe um número limite.
//A função deve conter um laço que soma todos os números pares de 1 até o limite informado, retornando o valor total.
//Na main, você lê o limite do usuário, chama a função passando esse valor e imprime o resultado retornado.

int soma_pares(int limite) {

int resultado = 0;

for (int i = 0; i <= limite; i++) {
    if (i % 2 == 0) {
        resultado += i;
    }
}
return resultado;
}

int main () {
int limite, resultado;
printf("Digite um num inteiro: ");
scanf("%d", &limite);
resultado = soma_pares(limite);
printf("%d", resultado);

}
