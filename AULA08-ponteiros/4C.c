#include<stdio.h>

main() {
  int vetor[50], *r, *s;
  char *p, *q;
  r = &vetor[15];
  s = &vetor[16];
  p = r;
  q = s;
  printf("Diferenca e %d ou %d?", q-p, s-r);
  // misturando os tipos dos ponteiros, como abaixo, gera erro
  printf("Diferenca e %d ou %d?", q-r, s-q);
  }
