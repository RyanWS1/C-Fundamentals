#include <stdio.h>

//CODIGO 7 PARA RELEMBRAR C

//Leia um número base (ex: 3). Crie um laço que vá de 1 a 50. Acumule a soma apenas dos números que forem múltiplos desse número base. Imprima a soma total.

int main() {

int a, b;
b = 0;

printf("Digite um num inteiro");
scanf("%d", &a);

for (int i = 0; i <= 50; i++){
    if (i % a == 0) { //É multiplo por o num tal...
      b += i;
    }
}
printf("%d", b);
}
