#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Funcoes auxiliares para o funcionamento do motor
char higienizar_caractere(char c) {
    if (isalpha(c)) { // Apenas letras sao traduzidas
        return tolower(c); // Letras maiusculas e minusculas sao intercambiadas
    }
    return '\0'; // Ignora pontuacao e espacos
}

int buscar_no_livro(FILE *livro, char alvo, int *palavra_pos, int *letra_pos) {
    char palavra[100];
    int cont_palavra = 0;

    // condicao de leitura direto no cabecalho do while
    while (fscanf(livro, "%s", palavra) != EOF) {
        cont_palavra++; // Identifica a palavra por sua posicao total

        for (int i = 0; palavra[i] != '\0'; i++) {
            char letra_livro = higienizar_caractere(palavra[i]);

            if (letra_livro == alvo) {
                *palavra_pos = cont_palavra;
                *letra_pos = i + 1; // Posicao da etra dentro da palavra
                return 1;
            }
        }
    }
    return 0;
}

// 1) Da mensagem original para a cifrada
void cifrar_arquivo(char *nome_livro, char *nome_original, char *nome_cifrado) {
    FILE *f_livro = fopen(nome_livro, "r");
    FILE *f_orig = fopen(nome_original, "r");
    FILE *f_cifr = fopen(nome_cifrado, "w");

    if (f_livro == NULL || f_orig == NULL || f_cifr == NULL) {
        printf("\nErro ao abrir os arquivos para cifragem.");
        return;
    }

    char ch;
    int p_pos, l_pos;
    int cont_ausente = 900; // Estrat�gia para letras ausentes nao terem o mesmo codigo

    while (fscanf(f_orig, "%c", &ch) != EOF) {
        char limpo = higienizar_caractere(ch);

        if (limpo != '\0') {
            rewind(f_livro);

            if (buscar_no_livro(f_livro, limpo, &p_pos, &l_pos)) {
                fprintf(f_cifr, "%d,%d ", p_pos, l_pos); // Separados por virgula e espaco
            } else {
                // Letra ausente recebe codigo sequencial baseado no contador
                fprintf(f_cifr, "%d,%d ", cont_ausente, cont_ausente);
                cont_ausente++;
            }
        }
    }

    fclose(f_livro);
    fclose(f_orig);
    fclose(f_cifr);
}

// 2) Da mensagem cifrada para a reconstrucao
void decifrar_arquivo(char *nome_livro, char *nome_cifrado, char *nome_original) {
    FILE *f_livro = fopen(nome_livro, "r");
    FILE *f_cifr = fopen(nome_cifrado, "r");
    FILE *f_orig = fopen(nome_original, "w");

    if (f_livro == NULL || f_cifr == NULL || f_orig == NULL) {
        printf("\nErro ao abrir os arquivos para decifragem.");
        return;
    }

    int p_alvo, l_alvo;
    char palavra[100];

    while (fscanf(f_cifr, "%d,%d", &p_alvo, &l_alvo) != EOF) {

        // Se detetar o padrao de letra ausente, traduz para o simbolo generico
        if (p_alvo >= 900 && p_alvo == l_alvo) {
            fprintf(f_orig, "_"); // Traduz para caractere generico
            rewind(f_livro);
            int cont_p = 0;

            while (cont_p < p_alvo && fscanf(f_livro, "%s", palavra) != EOF) {
                cont_p++;
            }

            char letra = palavra[l_alvo - 1];
            fprintf(f_orig, "%c", higienizar_caractere(letra));
        }
    }

    fclose(f_livro);
    fclose(f_cifr);
    fclose(f_orig);
}

int main() {
    int *linha;
    int *coluna;

    char livro[50], original[50], cifrado[50], decodificado[50];

    printf("\n--- MODO CIFRAGEM ---");
    printf("\nDigite o nome do aquivo livro: ");
    scanf("%s", livro);
    printf("Digite o nome do arquivo original: ");
    scanf("%s", original);
    printf("Digite o nome do arquivo de saida cifrado: ");
    scanf("%s", cifrado);

    cifrar_arquivo(livro, original, cifrado);
    printf("\nMensagem cifrada com sucesso.");

    printf("\n\n--- MODO DECIFRAGEM ---");
    printf("\nDigite o nome do arquivo livro: ");
    scanf("%s", livro);
    printf("Digite o nome do arquivo cifrado: ");
    scanf("%s", cifrado);
    printf("Digite o nome do arquivo de saida decodificado: ");
    scanf("%s", decodificado);

    decifrar_arquivo(livro, cifrado, decodificado);
    printf("\nMensagem decifrada com sucesso.\n");

}
