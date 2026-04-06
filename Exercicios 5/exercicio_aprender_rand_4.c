#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

/*Modifique a lógica do exercício 3 para gerar um número que vá de 1 a 10 (deslocamento de base).*/


int main() {
    srand(time(NULL));
    for (int i = 0; i < 10; i++){
        int a = rand() % 10+1;
        printf("%d \n", a);
    }
}
