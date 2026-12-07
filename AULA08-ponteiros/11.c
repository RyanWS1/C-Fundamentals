/* PASSAGEM É POR VALOR!!!!! */
#include<stdio.h>

func(int y) {
  y++;
  printf("%d\n", y);
  }

main() {
  int x;
  x = 5;
  func(x);
  printf("%d\n", x);
  }
