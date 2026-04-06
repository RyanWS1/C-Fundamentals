#include<stdio.h>

void funcao() {
	printf("1");
}
void func() {
	printf("2");
}
int main() {
	printf("3");
	func();
	printf("4");
	funcao();
	printf("5");
}
