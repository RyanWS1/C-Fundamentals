#include<stdio.h>
main () {
  char str[20], *p;
  scanf ("%s", str);
  for (p=&str[19]; p >= &str[0]; p--)
    printf("%c", *p);
  for (p=str+19; p >= str; p--) /* percorre str como o laço acima */
    printf("\n%d - %c", *p, *p);
  }
