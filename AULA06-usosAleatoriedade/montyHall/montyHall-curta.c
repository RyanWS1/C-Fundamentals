/* Monty Hall problem - VERSAO CURTA.
O SEGREDO PARA ENTENDER ESSA VERSAO (E O PROBLEMA EM SI) E ENTENDER
QUE VOCE SO PERDE EM TROCAR DE PORTA SE TIVER ACERTADO NA PRIMEIRA
TENTATIVA, QUANDO A CHANCE ERA DE 1/3. SE EU SO PERCO NESSE CASO, COM
1/3 DE CHANCE, EU GANHO TROCANDO DE PORTA NOS OUTROS 2/3.  */
#include <stdlib.h>
#include <stdio.h>
#include <time.h>
int main() {
  int premio, chute, acertos = 0, erros = 0, testes, i;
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
