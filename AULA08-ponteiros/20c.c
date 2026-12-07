/* para entender melhor o ** - e se o retorno não estiver disponível? */
#include<stdio.h>

void funcao(char **s) {
  for(; **s; (*s)++);
  (*s)--;
  }

main() {
  char str[20], *p;
  p = str;
  gets(p);
  funcao(&p);
  puts(p);
  }
