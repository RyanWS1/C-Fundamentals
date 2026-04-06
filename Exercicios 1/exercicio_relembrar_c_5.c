#include <stdio.h>

//CODIGO 5 PARA RELEMBRAR C

//Crie um laço que percorra de 1 a 50, mas imprima apenas os números que são pares.

int main() {

for (int i = 1; i <= 50; i++) {
    if (i % 2 == 0) {
        printf("%d\n", i);
    }
}
}
