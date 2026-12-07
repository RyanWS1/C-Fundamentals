#include <stdio.h>
main() {
  int *p, vet[5], i;
  for (i=0; i<5; i++) vet[i]=i;
  p = &vet[0];
  printf("%d\n", *(p+2));
  for (i=0; i<5; i++, p++) printf("%d", *p);
//  for ( ; p <= &vet[4]; p++) printf("%d", *p);
  printf("\n%d", *(p-3));
  }
