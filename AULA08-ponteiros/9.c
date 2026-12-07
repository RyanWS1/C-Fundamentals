#include <stdio.h>
main() {
  int *p, x;
  x = 10;
  p = NULL; /* e tirando esta linha? */
  if (p) {   /* nao entra neste if, pois p vale NULL, que e falso */
    *p = 5;
    printf("%d", *p);
    }
  p = &x;
  if (p) {  /* entra nesse if, pois p contem o endereco de x, e nao mais NULL */
    *p = 6;
    printf("%d", *p);
    }
  }  /* Ao final, aparece na tela apenas o 6 */
