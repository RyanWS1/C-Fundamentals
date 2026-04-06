#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>

/*Inclua as bibliotecas <stdlib.h> e <time.h>. Na função main, use a instrução srand(time(NULL));
uma única vez. Depois, imprima na tela um número usando apenas rand().*/

int main() {

    srand(time(NULL));
    int a = rand();
    printf("%d", a);

}
