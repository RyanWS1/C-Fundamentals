#include<stdio.h>
/*recebe um caractere e aponta para sua primeira ocorrencia na string*/
char *ocorre(char c, char s[]) {
  int cont = 0;
  while (c!=s[cont] && s[cont]) cont++;
  return (&s[cont]);
  }
main () {
  char str[80], *p, ch;
  printf("Informe uma string: ");
  gets(str);
  printf("Informe um caractere: ");
  ch = getche();
  p = ocorre (ch, str);
  if (*p) printf("\n%s", p);
  else printf("\nNão há ocorrencia");
  }
