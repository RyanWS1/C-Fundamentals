#include <stdio.h>
#include <stdlib.h>

int main() {
    // 1. O enunciado pede 500 elementos, mudando de 10 para 500
    int vet[10];

    // CORREÇÃO: Vetores dinâmicos DEVEM ser declarados como ponteiros
    int *vet_0 = NULL;
    int *vet_1 = NULL;
    int *vet_2 = NULL;

    int tamanho_vet_0 = 0;
    int tamanho_vet_1 = 0;
    int tamanho_vet_2 = 0;

    // CORREÇÃO: Leitura correta passando o endereço de cada posição (&vet[i])
    for(int i = 0; i < 10; i++) {
        printf("Digite um num (%d/500): ", i + 1);
        scanf("%d", &vet[i]);
    }

    // Sua lógica de contagem perfeita
    for (int i = 0; i < 10; i++) {
        if((vet[i] % 3) == 0) tamanho_vet_0++;
        else if((vet[i] % 3) == 1) tamanho_vet_1++;
        else if((vet[i] % 3) == 2) tamanho_vet_2++;
    }

    // Sua alocação perfeita
    vet_0 = (int*) malloc(tamanho_vet_0 * sizeof(int));
    vet_1 = (int*) malloc(tamanho_vet_1 * sizeof(int));
    vet_2 = (int*) malloc(tamanho_vet_2 * sizeof(int));

    // CORREÇÃO: Índices/cursores para preencher os novos vetores
    int i0 = 0, i1 = 0, i2 = 0;

    // Preenchimento seguro usando os índices criados
    for (int i = 0; i < 10; i++) {
        if((vet[i] % 3) == 0) {
            vet_0[i0] = vet[i];
            i0++;
        }
        else if((vet[i] % 3) == 1) {
            vet_1[i1] = vet[i];
            i1++;
        }
        else if((vet[i] % 3) == 2) {
            vet_2[i2] = vet[i];
            i2++;
        }
    }

    // Regra de Ouro: Sempre libere a memória alocada antes de fechar o programa
    free(vet_0);
    free(vet_1);
    free(vet_2);

    return 0;
}
