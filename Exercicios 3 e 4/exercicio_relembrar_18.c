#include<stdio.h>
#include<math.h>
#include<string.h>

//Crie uma função que recebe duas strings comuns. Use a função strcmp da biblioteca <string.h> para verificar se elas são idênticas.
//Retorne 1 se forem, e 0 se não forem.

int main() {
    char str_1[20];
    char str_2[20];

    printf("Digite um palavra: ");
    scanf("%s", &str_1);

    printf("Digite outra palavra: ");
    scanf("%s", &str_2);

    if (strcmp(str_1, str_2)){
        printf("São diferentes");
    }
    else {
        printf("São inguais");
}
}
