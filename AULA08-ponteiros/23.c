/* vale a pena retornar ponteiro de string ??? */
#include <stdio.h>

char *copy (char *d, char *o) {
  char *ini;
  ini = d;
  for (; *o; o++, d++)
    *d = *o;
  *d = '\0';
  return ini;
  }

int main(void) {
  char str1[20], str2[20];
  printf("Digite uma string: ");
  scanf ("%s", str1);
  printf("%s, %s", copy(str2, str1), str2);
  }
