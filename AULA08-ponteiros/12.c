#include<stdio.h>
#include<string.h>

void func(char s[]) {
  s[2] = 'X';
  printf("%s\n", s);
  }
main () {
  char str[80];
  strcpy(str, "palavra");
  func(str);
  printf("%s", str);
  }
