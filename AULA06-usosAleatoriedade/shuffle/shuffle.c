/* SHUFFLE EM UM VETOR - SIMPLES, RÁPIDO */
/* Knuth-Fisher-Yates shuffle */

#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main() {
  int r, i, a;
  int vet[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
  for (i= 0; i < 10; i++) {
    printf("%d ", vet[i]);
    }
  srand((unsigned)time(NULL));
  for (i = 9; i > 0; i--) {
    r = rand() % (i+1);
    a = vet[i];
    vet[i] = vet[r];
    vet[r] = a;
    }
  printf("\nEmbaralhado\n");
  for (i= 0; i < 10; i++) {
    printf("%d ", vet[i]);
    }
  }


