/* para entender melhor o ** - retornar ponteiro para a última letra - aqui não precisa, pois uso retorno da função */
#include<stdio.h>

char *funcao(char *s) {
  for(; *s; s++);
  s--;
  return s;
  }

main() {
  char str[20], *p;
  p = str;
  gets(p);
  p = funcao(p);
  puts(p);
  }
