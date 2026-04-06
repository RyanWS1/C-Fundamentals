#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

/*Crie uma função que recebe um limite MAX. Ela deve retornar um número aleatório entre 0 e MAX*/

int func(){
    int max;
    printf("Digite um num: ");
    scanf("%d", &max);

    return max;
    }

int main() {
    srand(time(NULL));
    int max = func();
    for (int i = 0; i < 10; i++){
        int a = rand() % max;
        printf("%d \n", a);
    }
}
