/*GENERALIZANDO*/

#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main() {
  int r, i, ini, fim;
  printf("Digite o inicio e o final do intervalo: ");
  scanf ("%d", &ini);
  scanf ("%d", &fim);
  srand((unsigned)time(NULL));
  for (i=0; i < 20; i++) {
    r=rand()%(fim-ini+1)+ini;   /* entre ini e fim, inclusive */
    printf("%d\n",r);
    }
  }
