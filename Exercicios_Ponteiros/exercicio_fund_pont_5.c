#include<stdio.h>

/*
O Clássico Swap: Crie uma função que receba dois ponteiros para inteiro e troque os conteúdos que eles apontam (o valor de A vai para B, e de B vai para A).
*/

int func(int *p1, int *p2) {
    int z;
    z = *p1;
    *p1 = *p2;
    *p2 = z;

}

int main() {
    int a, b;
    int *p1, *p2;
    printf("De valor a 2 variaveis:");
    scanf("%d", &a);
    scanf("%d", &b);
    p1 = &a;
    p2 = &b;
    printf("%d - %d\n", a, b);
    func(p1, p2);
    printf("%d == %d", *p1, *p2);


}
