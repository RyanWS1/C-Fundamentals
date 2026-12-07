/* Monty Hall problem - VERSAO DETALHADA */
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main() {
  int premio, chute, abre, troca, acertos = 0, erros = 0, testes, i;
  srand((unsigned)time(NULL));
  printf("Digite o numero de testes: ");
  scanf("%d", &testes);
  for (i=0; i < testes; i++) {
    // escolhe a porta onde está o premio
    premio=rand()%3;
    printf("O premio esta na %d.\n", premio);
    // escolhe o chute
    chute=rand()%3;
    printf("O usuario chuta a porta %d.\n", chute);
    // escolhe a porta para abrir
    if (chute != premio) {
      if (chute != 0 && premio !=0)
        abre = 0;
      else if (chute != 1 && premio != 1)
        abre = 1;
      else
        abre = 2;
      }
    else {
      abre = rand()% 2;
      if (premio == 0 || premio == abre)  // se premio ta no 0, devo deslocar o numero gerado para 1 ou 2; como abre é gerado entre 0 e 1, se sao iguais e premio nao e 0, so podem ser 1
        abre++;
      }
    printf("Abre a porta %d.\n", abre);
    troca = (chute+1) % 3;
    troca = (troca == abre) ? troca + 1 : troca;
    troca = troca % 3;
    printf("Troca para a porta %d.\n", troca);
    if (troca == premio) {
      acertos++;
      printf("Acertou ao trocar! \n\n");
      }
    else {
      erros++;
      printf("Errou ao trocar! \n\n");
      }
    }
  printf("Ao final, a troca resultou em %d acertos (%f) e %d erros (%f).", acertos, (float) acertos / (erros + acertos), erros, (float) erros / (erros + acertos));
  }


