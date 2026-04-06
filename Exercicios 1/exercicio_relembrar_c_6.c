#include <stdio.h>

//CODIGO 6 PARA RELEMBRAR C

//Crie um laço que vá de 1 a 100. Em vez de imprimir, acumule a soma de todos esses números em uma variável e imprima apenas o total no final.

int main() {
int a = 0;
for (int i = 1; i <= 100; i++){
    a += i;
}
printf("%d", a);
}
