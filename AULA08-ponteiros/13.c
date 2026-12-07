#include <stdio.h>
int funcao(int *p, int y) {
  y++;
  (*p)++;
  p = &y;
  (*p)++;
  return *p;
  }
main () {
  int x = 10, y = 20, z, *p;
  p = &x;
  z = funcao(p, y);
  printf("%d, %d, %d", *p, y, z);
  }
