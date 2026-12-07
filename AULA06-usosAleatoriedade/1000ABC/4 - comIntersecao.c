/* Escreva um programa que leia três valores inteiros A, B e C,
todos maiores que 1000 e diferentes entre si. Esses valores devem ser
passados como parâmetro para uma função, de onde retorna um valor
gerado de forma pseudo-aleatória que esteja no intervalo entre
(incluindo as extremidades do intervalo) 1000 e A
ou no intervalo definido entre B e C. Cada valor, em qualquer dos
dois intervalos, deve ter igual probabilidade de ser sorteado. Após o
retorno, o valor deve ser exibido.

A, B e C não precisam mais estar em ordem!!!!!

*/
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int geraNosIntervalos(int a, int b, int c) {
  int x, tamtot;
  if (c < b) {
    x = b;
    b = c;
    c = b;
    }
  if (a < b) {
    tamtot = (a-1000+1) + (c-b+1);
    x = rand() % tamtot;  /* gera um numero no intervalo entre 0 e tamanho total */
    if (x < (a-1000+1))   /* poderia ser   if (x <= (a-1000))  */
      x += 1000;
    else
      x += b - (a-1000+1);
    return x;
    }
  else {
    if (a > c) {
      c = a;
      }
    return rand() % (c - 1000 + 1) + 1000;
    }
  }

main() {
  int a, b, c;
  int i, x;
  int cont1 = 0, cont2 = 0;
  printf("Informe tres valores maiores que 1000: ");
  scanf("%d", &a);
  scanf("%d", &b);
  scanf("%d", &c);
  srand((unsigned) time(NULL));
  x = geraNosIntervalos(a, b, c);
  printf("O valor gerado e %d.\n", geraNosIntervalos(a, b, c));
  }
