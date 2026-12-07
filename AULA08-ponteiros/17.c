#include<stdio.h>
char ler();
main() {
  char x;
  x = ler();
  printf("\nO caractere lido e %c", x);
  }
char ler () {
  char ch;
  ch = getchar();
  return ch;
  }

/*
scanf("%d:%d", &h, &m);
scanf("%d", &x);
scanf("%s", str);
*/
