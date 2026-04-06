


/*2. Escreva um programa que leia valores para uma matriz 50 x 50 de elementos inteiros, além

de outros dois inteiros entre 0 e 49 para as variáveis M e N. O programa deve chamar uma

função para somar todos os elementos que estejam em linhas ou (ou não exclusivo) colunas

cujos índices estejam entre os valores de M e N. Não estabeleça ordem de leitura entre M e N,

ou seja, qualquer um deles pode armazenar o maior dos dois valores.*/

int func(int matriz[][5], int m, int n) {
    int contador = 0;
    int inicio_soma = 0;
    int fim_soma = 5;
    int contador_2 = 0;
    int soma = 0;
    int soma2 = 0;
    for (int j = inicio_soma; j < fim_soma; j++){

        for (int i = inicio_soma; i < fim_soma; i++){
            contador++;
            soma += i;
            if(contador == m || contador == n){
                inicio_soma = 25 - contador;
                soma2 = soma;
                soma = 0;
                contador_2++;

                if (contador_2 == 2){
                    return soma2;
                }
            }
        }
    }
}


int main() {

    int matriz [5][5];
    int m = 0, n = 0;
    for (int j = 0; j < 5; j++) {
        for (int i = 0; i < 5; i++){
            printf("Digite um num:");
            scanf("%d", &matriz[j][i]);
        }
    }
    printf("Digite um valor para M: ");
    scanf("%d", &m);
    printf("Digite um valor para N: ");
    scanf("%d", &n);

    printf("%d",func(matriz, m, n));

}
