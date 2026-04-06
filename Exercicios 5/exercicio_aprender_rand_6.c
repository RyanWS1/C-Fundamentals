#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

/*Crie uma função que recebe MIN e MAX. Ela deve retornar um número aleatório estritamente dentro desse intervalo (ex: de 50 a 80).*/

int func(){
    int max;
    printf("Digite um num: ");
    scanf("%d", &max);

    int min;
    printf("Digite um num: ");
    scanf("%d", &min);

    return max;
    }

int func_2(int func()){
    srand(time(NULL));
    int max = func();
    int a = rand() % max;

    return a;
}

int main() {
        int a = func_2(int func());
        printf("%d \n", a);
    }

