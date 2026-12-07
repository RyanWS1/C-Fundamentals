#include<stdio.h>

/*
Crie uma função que receba um tempo em minutos e devolva, através de ponteiros, quantas horas e quantos minutos isso representa (ex: 130 min = 2 horas e 10 minutos).
*/

int func(int tempo_real, int *p1, int *p2) {

    *p1 = *p1/60;

    *p2 = *p2 % 60;

}

int main() {
    int time;
    int h, m;

    printf("Digite uma minutagem:");
    scanf("%d", &time);
    func(time, &h, &m);
    printf("%d horas e %d minutos", h, m);

}
