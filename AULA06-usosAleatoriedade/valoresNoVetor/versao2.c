#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define TAM 10

void preencheVetor(int vet[]) {
  int r, i, j;
  // marca posicoes livres como -1
  for (i=0; i < TAM; i++)
    vet[i] = -1;
  for (i=TAM; i > 0; i--) {
	/*sorteia posição*/
    r = rand() % i;
	            // PARTE PARA VERIFICAR E EXIBIR O ANDAMENTO
                printf("\nValor de r: %d\n", r);
     // dado o r, encontra a posicao equivalente
	for (j = 0; r > 0; j++)
      if (vet[j] == -1) r--;
    for (; vet[j] != -1; j++);  // se a contagem terminou em um ocupado
	printf("Digite um valor para o vetor: ");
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
