#include<stdio.h>

/*
Crie uma função que receba a variável por referência e aplique o dobro do seu valor. A main deve imprimir o valor alterado.
*/

void func(int *p) {
    *p = *p * 2;
}

int main() {
    int a;
    int *p;
    printf("Digite um num");
    scanf("%d", &a);
    p = &a;
    func(p);
    printf("%d", *p);

}
