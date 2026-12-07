#include<stdio.h>
#include<math.h>

/*
Escreva uma função que calcule a área e o perímetro de um hexágono regular. A função deve receber o lado e devolver os dois resultados via ponteiros.
(Área = $(3 \cdot L^2 \cdot \sqrt{3}) / 2$, Perímetro = $6 \cdot L$).
*/

int func(int *p1) {
    int perimetro, area;

    perimetro = *p1 * 6;
    *p1 = ((3 * sqrt(3))/2) * (*p1 * *p1);
    return perimetro;
}


int main() {
    int *p1, *p2;
    int num;
    printf("Digite um valor:");
    scanf("%d", &num);
    int num2 = num;
    p1 = &num;
    int perimetro = func(p1);
    printf("Perimetro de %d, é: %d\n", num2, perimetro);
    printf("Area de %d, é: %d", num2, *p1);


}
