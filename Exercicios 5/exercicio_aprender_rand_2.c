#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

/*Crie um laço for que imprima 5 números gerados por rand(). Observe os valores brutos.*/

int main() {

    for (int i = 0; i < 5; i++){
        int a = rand();
        printf("%d \n", a);

    }

}
