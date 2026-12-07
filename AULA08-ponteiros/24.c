/* um arremate... cuidado com os tipos */

/* testar com
mesa
mesa

mesa
casa

mesa
massa

ir
ir
*/

#include<stdio.h>

//int comparaPrimLetra(int *s1, int *s2) {
//int comparaPrimLetra(int *s1, char *s2) {
int comparaPrimLetra(char *s1, char *s2) {
  printf("%c == %c ?\n", *s1, *s2);
  return *s1 == *s2;
  }

/*
int comparaPrimLetra(int s1[], int s2[]) {
int comparaPrimLetra(char s1[], char s2[]) {
  printf("%c == %c ?\n", s1[0], s2[0]);
  return s1[0] == s2[0];
  }
*/

main () {
  char str1[30], str2[30];
  gets(str1);
  gets(str2);
  if (comparaPrimLetra(str1, str2))
    printf("Primeira letra igual");
  else
    printf("Primeira letra diferente");
  }
