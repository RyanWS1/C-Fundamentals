#include <stdio.h>
void funcao (int *, int);
main () {
	int x = 10, y = 20, *p;
	p = &x; /* p passa a apontar para x */
	funcao(p, y);
	printf("%d - %d", x, *p);
	}
void funcao(int *pont, int y) {
    (*pont)++; /* pont é uma cópia de p, portanto aponta para a 				posição onde está o x da função chamadora. Portanto, o 				x da função chamadora é incrementado*/
	pont = &y;  /* pont passa a apontar para outro endereco, deixando de 				ser uma copia de p e deixando, portato, de apontar para x. Mas 				o valor do x da função chamadora já foi alterado! */
	}
