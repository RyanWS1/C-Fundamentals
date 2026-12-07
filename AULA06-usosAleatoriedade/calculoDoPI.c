#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#define NVEZES 100000000

// considero um circulo de tamanho 100, ou seja, podem ser gerados valores entre 0 e 100
// a distancia maxima que um valor deve estar do centro (50,50) para ser considerado no circulo é dada pelo raio 50.
// a distancia pode ser calculada por pitagoras (h^2 = a^2 + b^2)
// dado um ponto x, y, sua distãncia ao centro é d^2 = (x-xCentro)^2 + (y, yCentro)^2
// mas a distâcia maxima é conhecida, já que o raio é conhecido e vale 50, e o quadrado do raio (distância máxima) é constante, vaendo 2500
// entao, (x-50)^2 + (y, 50)^2 <= 2500

float funcao () {
  int in, i, aleat;
  float x, y;
  in = 0;

  for (i = 0; i < NVEZES; i++) {
    // ALTERNATIVA 1: essa opção resulta em PI incorreto (!!!!!!!!!!!!!!!!!!!!!) em função do BIAS pelo RAND_MAX ser 32767
    //x = (rand() % 10001) / 100.0;  // x vai ser um numero entre 0 e 100, com duas casas decimais
    //y = (rand() % 10001) / 100.0;  // y vai ser um numero entre 0 e 100, com duas casas decimais

    // ALTERNATIVA 2: para validar a ideia, usa a mesma divisão, mas corrige o problema ignorando numeros dque geram o viés
    do {
      aleat = rand();
      } while (aleat >= 30003);
    x = (aleat % 10001) / 100.0;  // x vai ser um numero entre 0 e 100, com duas casas decimais
    do {
      aleat = rand();
      } while (aleat >= 30003);
    y = (aleat % 10001) / 100.0;  // y vai ser um numero entre 0 e 100, com duas casas decimais

    // ALTERNATIVA 3: fazendo o resto da divisão por um valor menor, a interferência da relação desse valor com o RAND_MAX diminui
    //x = (rand() % 1001) / 10.0;  // x vai ser um numero entre 0 e 100, com uma casa decimal
    //y = (rand() % 1001) / 10.0;  // y vai ser um numero entre 0 e 100, com uma casa decimal

    // ALTERNATIVA 4: calculo conforme Olinto
    //x = (rand()*1.0)/RAND_MAX * 100; // x vai ser um numero entre 0 e 100, com duas casas decimais
    //y = (rand()*1.0)/RAND_MAX * 100; // y vai ser um numero entre 0 e 100, com duas casas decimais

    //printf("%f, %f\n", x, y);
    if ((x-50)*(x-50) + (y-50)*(y-50) <= 2500) {
      in++;
      //printf("in\n");
      }
    //else {  system("pause");   printf("out\n");  }
    //if (!(i%1000))  // para teste, para mostrar a contagem de tanto em tanto
    //    printf("\nI %d\n", i);
    }
  printf("In: %d,  Tot, %d.\n", in, NVEZES);
  return (float) 4 * in / NVEZES;

  printf("%d", RAND_MAX);
  }

int main() {
  srand((unsigned)time(NULL));
  printf("PI vale %f", funcao());
  }
