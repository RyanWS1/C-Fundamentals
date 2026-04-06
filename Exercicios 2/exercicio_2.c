//Escrever um programa que lê um valor que representa a medida, em metros, da aresta de
//um cubo, e chama uma função para calcular o volume do cubo e outra para calcular o
//perímetro de cada um dos seus lados.

#include<stdio.h>

int calcular_volume(int metros){
    int volume;
    volume = metros * metros * metros;
    return volume;
}
int calcular_perimetro(int metros) {
    int perimetro;
    perimetro = metros * 12;
    return perimetro;
}

int main() {
    int a;
    int perimetro;
    int volume;
    printf("Digite o numero de metros da aresta de um cubo:");
    scanf("%d", &a);
    volume = calcular_volume(a);
    perimetro = calcular_perimetro(a);
    printf("%d   --   %d", volume, perimetro);








}
