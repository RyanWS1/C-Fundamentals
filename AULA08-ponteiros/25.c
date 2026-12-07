/* só para constar... */

#include<stdio.h>

/* pq não receber diretamente como ponteiros? */
void func(int v[], int v2[]) {
  v[0]++;
  v2[0]++;
  }

main() {
  int a = 10, b = 20;
  func(&a, &b);
  printf("%d - %d", a, b);
  }
