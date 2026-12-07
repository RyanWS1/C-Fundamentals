#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define TAM 10

int preencheVetor(int vet[]) {
  int r, i, j;
				int cont=0;
  // marca posicoes livres como -1
  for (i=0; i < TAM; i++)
    vet[i] = - 1;
  for (i=TAM; i > 0; i--) {
	/*sorteia posição*/
	do {
                cont++;
        r = rand() % TAM;
	            // PARTE PARA VERIFICAR E EXIBIR O ANDAMENTO
                printf("\nValor de r: %d\n", r);
	  } while (vet[r] != -1);
	printf("Digite um valor para o vetor: ");
	scanf ("%d", &vet[r]);
	// PARA PODER TESTAR COM GRANDES VETORES, COMENTAR A LEITURA ACIMA E USAR A GERAÇÃO ALEATÓRIA E ATRIBUIÇÃO ABAIXO
    //vet[r] = rand()%1000 + 1000;
                // PARTE PARA VERIFICAR E EXIBIR O ANDAMENTO
                printf("\tValor de i: %d\tVetor: ", i);
                for (j=0; j < TAM; j++)
                  printf("%d ", vet[j]);
    }
                return cont;
  }

int main() {
  int i, cont;
  int vet[TAM];
  srand((unsigned)time(NULL));
  cont = preencheVetor(vet);
  printf("\n%d numeros gerados. Vetor resultante: ", cont);
  for (i=0; i < TAM; i++)
     printf("%d ", vet[i]);
  }
