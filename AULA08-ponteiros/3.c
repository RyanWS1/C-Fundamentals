#include<stdio.h>
main () {
  int x, y, *P1, *P2;
  x = 13;
  y = 14;
  P1 = &x;
  P2 = P1;		/*atribuição 1*/
  printf("\n%d, %d", *P1, *P2);
  x = 16;
  printf ("\n%d, %d", *P1, *P2);
  P2 = &y;
  *P1 = *P2;		/*atribuição 2*/
  printf("\n%d, %d", *P1, *P2);
  x = 16;
  printf("\n%d, %d", *P1, *P2);
  }
