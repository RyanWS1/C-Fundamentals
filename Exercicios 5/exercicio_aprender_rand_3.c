#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

/*Usando o operador de módulo (%), modifique o laço anterior para que os 5 números gerados estejam restritos ao intervalo de 0 a 9.*/

int main() {
    srand(time(NULL));
    for (int i = 0; i < 5; i++){
        int a = rand() % 10;
        printf("%d \n", a);

    }

}
