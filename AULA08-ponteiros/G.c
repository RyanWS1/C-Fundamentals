#include<stdio.h>
#include<stdlib.h>

struct elemento {
    int v1, v2, v3;
    };

main() {
  struct elemento *p;
  int *q;
  p = (struct elemento *) malloc (sizeof(struct elemento));
  p->v1 = 10;
  scanf ("%d", &(p->v2));
  p->v3 = p->v1 * p->v2;
  printf("%d - %d - %d", p->v1, p->v2, p->v3);
  q = (int *) p;
  printf("\n%d", *q);
  printf("\n%d - %d - %d", q[0], q[1], q[2]);
  printf("\n%d - %d - %d", *q, *(q+1), *(q+2));
  }
