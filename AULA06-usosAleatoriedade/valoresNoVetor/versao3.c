#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define TAM 10

void preencheVetor(int vet[]) {
  int r, i, j;
  int aux[TAM];

  // inicializa vetor axiliar de posições livres
  for (i=0; i < TAM; i++)
    aux[i] = i;
  for (i=TAM; i > 0; i--) {
	/*sorteia posição*/
    r = rand() % i;
	            // PARTE PARA VERIFICAR E EXIBIR O ANDAMENTO
                printf("\nValor de r: %d\tVetor auxiliar:   ", r);
                for (j=0; j < i; j++)
                  printf("%d ", aux[j]);
    // dado o r, encontra a posicao equivalente e arruma o vetor aux
    j = aux[r];
    aux[r] = aux[i-1];
	printf("\nDigite um valor para o vetor: ");
	scanf ("%d", &vet[j]);
	// PARA PODER TESTAR COM GRANDES VETORES, COMENTAR A LEITURA ACIMA E USAR A GERAÇÃO ALEATÓRIA E ATRIBUIÇÃO ABAIXO
    //vet[r] = rand()%1000 + 1000;
                // PARTE PARA VERIFICAR EXIBIR O ANDAMENTO
                printf("Valor de j: %d\tValor de i: %d\tVetor: ", j, i);
                for (j=0; j < TAM; j++)
                  printf("%d ", vet[j]);
    }
  }

int main() {
  int i;
  int vet[TAM];
  srand((unsigned)time(NULL));
  preencheVetor(vet);
  printf("\nVetor resultante: ");
  for (i=0; i < TAM; i++)
     printf("%d ", vet[i]);
  }
