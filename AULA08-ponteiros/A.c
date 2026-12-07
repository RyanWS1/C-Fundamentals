#include<stdlib.h>
#include<stdio.h>

main() {
  int a, *p;
  p = &a;
  scanf("%d", p);
  printf("%d %d %d %d", a, *p, &a, p);
  }

/*
main() {
  int *p;
  p = malloc(4);
  scanf("%d", p);
  printf("%d %d", *p, p);
  free(p);
  }
*/
