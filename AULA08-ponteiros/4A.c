/* e... temos aritmética de ponteiros? */
#include <stdio.h>
main() {
   int *p, t;
   char *p2;
   p2 = p = &t;
   printf("%d - %d - %d\n", &t, ++p, ++p2);
   }
