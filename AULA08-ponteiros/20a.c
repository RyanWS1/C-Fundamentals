/* para entender melhor o ** - aqui não precisa, pois quero alterar o conteúdo da string */
#include<stdio.h>

void funcao(char *s) {
  for(; *s; s++);
  s--;
  *s = '#';
  }

main() {
  char str[20], *p;
  p = str;
  gets(p);
  funcao(p);
  puts(p);
  }
