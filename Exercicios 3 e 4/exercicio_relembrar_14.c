#include<stdio.h>
#include<math.h>


//Leia um número float com várias casas decimais (ex: 15.7894).
//Na função main, multiplique-o por 100, guarde em uma variável int (para forçar o corte das casas restantes) e depois divida por 100.0 para voltar a ser float. 4
//Imprima o resultado.

 int main() {
    float x = 15.7894;
    int y;
    float z;
    y = x * 100;
    z = y / 100;
    printf("%.4f", z);

 }
