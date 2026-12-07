#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define TAM 5

int roleta(int avaliacao[]) {
  int x, total = 0, pond[TAM], ind;
  for (x = 0; x < TAM; x++) {
    total += avaliacao[x];
    pond[x] = total;
    }
  ind = rand() % total;
  for (x = 0; x < TAM; x++) {
    if (pond[x] > ind)
      return x;
    }
  }

main() {
  int avaliacao[TAM], x, quantasVezes[TAM], i;
  srand((unsigned)time(NULL));
  printf("Informe as avaliacoes de %d individuos: ", TAM);
  for (x = 0; x < TAM; x++) {
    scanf("%d", &avaliacao[x]);
    }
  for (x = 0; x < TAM; x++) {
    quantasVezes[x] = 0;
    }
  for (i = 0; i < 10000; i++) {
    x = roleta(avaliacao);
    quantasVezes[x]++;
    }
  printf("\nNúmeros de escolha dos indivíduos:\n");
  for (x = 0; x < TAM; x++) {
    printf("Individuo %d - avaliacao %d - num vezes %d.\n", x, avaliacao[x], quantasVezes[x]);
    }
  }
