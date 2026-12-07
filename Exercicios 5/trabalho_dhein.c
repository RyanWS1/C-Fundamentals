#include<stdio.h>
//em um bloco 7x7 as peças percoreram para que o jogo funcione... e consigam andar o necessario


int criar_tabuleiro(int matriz[][7]){
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            matriz[i][j] = -1;
        }
    }

    for (int i = 0; i < 7; i++){
        if (i == 2 || i == 4) {
            matriz[i][2] = 0;
            matriz[i][4] = 0;
        }
    }

    for (int i = 0; i < 7; i++){
        if (i % 2 != 0) {
            matriz[i][1] = 0;
            matriz[i][5] = 0;
        }
        if (i % 2 == 0){
            matriz[i][1] = -1;
            matriz[i][5] = -1;
        }
    }

    for (int i = 0; i < 7; i++){
        if (i % 3 == 0) {
            matriz[i][0] = 0;
            matriz[i][6] = 0;
        }
    }

    for (int i = 0; i < 7; i++) {
        matriz[i][3] = 0;
        if (i == 3) {matriz[3][3] = 1;}
   }
   for (int i = 0; i < 7; i++) {
        matriz[3][i] = 0;
        if (i == 3) {matriz[3][3] = 5;}
   }
    return 0;
}

int printar_tab_real(int matriz[][7]) {
    for (int i = 0; i < 7; i++) {
        printf("\n");
        for (int j = 0; j < 7; j++) {
            if (matriz[i][j] == 0) {printf(" 0 ");}
            else if (matriz[i][j] == 1) {printf("\033[1;31m[1]\033[0m");}
            else if (matriz[i][j] == 2) {printf("\033[1;36m[2]\033[0m");}
            else if (matriz[i][j] == -1) {printf(" + ");}
            else if (matriz[i][j] == 5) {printf(" 5 ");}

        }
    }

    return 0;
}

int contador_pecas(int matriz[][7], int jogador) {
    jogador++;
    int num_pecas = 0;
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            if (matriz[i][j] == jogador){
                num_pecas++;
            }
        }
    }
    return num_pecas;
}

int ver_se_houve_trilha(int matriz[][7], int jogador, int ja_trilha_feita) {

    int contador_trilhas = 0;
    for (int i = 0; i < 7; i++) {
        int contador_vertical = 0;
        int contador_horizontal = 0;
        for (int j = 0; j < 7; j++) {
            if (matriz[j][i] == jogador) {contador_vertical++;}
            if(matriz[j][i] == 5) {contador_vertical = 0;}
            if (matriz[i][j] == jogador) {contador_horizontal++;}
            if(matriz[i][j] == 5) {contador_horizontal = 0;}
            if (contador_horizontal == 3){contador_trilhas++; contador_horizontal = 0;}
            if  (contador_vertical == 3){contador_trilhas++; contador_vertical = 0;}
        }
    }
    return contador_trilhas;
    }

int caminho_livre(int matriz[][7], int a, int b, int c, int d) {
    if (a != c && b != d) {return 0;}
    int min, max;
    if (a == c) {
        if (b < d) {
            min = b;
            max = d;
        } else {
            min = d;
            max = b;
        }

        for (int i = min + 1; i < max; i++) {
            if (matriz[a][i] != -1) {return 0;}
        }
    }
    else {
        if (a < c) {
            min = a;
            max = c;
        } else {
            min = c;
            max = a;
        }

        for (int i = min + 1; i < max; i++) {
            if (matriz[i][b] != -1) {return 0;}
        }
    }
    return 1;
}


int peca_protegida(int matriz[][7], int jogador, int a, int b) {
    int alvo = 0;
    if (jogador == 1) {alvo = 2;}
    else {alvo = 1;}

    int trilhas_antes = ver_se_houve_trilha(matriz, alvo, 0);
    matriz[a][b] = 0;
    int trilhas_depois = ver_se_houve_trilha(matriz, alvo, 0);
    matriz[a][b] = alvo;

    if (trilhas_antes > trilhas_depois) {
        return 1;
    }
    return 0;
}


int retirar_peca(int matriz[][7], int jogador, int a, int b) {

    printf("\nJogador %d selecione uma peça do adversario para retirar(linha e coluna):", jogador);
    scanf("%d", &a);
    scanf("%d", &b);
    int alvo = 0;
    if (jogador == 1) {alvo = 2;}
    else {alvo = 1;}
    if (matriz[a][b] != alvo) { printf("\nIsso nao e uma peca inimiga!"); return 0; }
    if (matriz[a][b] == jogador) {printf("Essa peça é sua, tente um '%d'", alvo); return 0;}
    if(peca_protegida(matriz, jogador, a, b)){printf("\nPeça protegida por trilha \n\n Movimento invalido."); return 0;}
    else {matriz[a][b] = 0; return 1;}

}


int tem_movimento(int matriz[][7], int jogador) {
    if (contador_pecas(matriz, jogador) <= 3) {
        return 1;
    }
    for (int i = 0; i < 7; i++) {
        for (int j = 0; j < 7; j++) {
            if (matriz[i][j] == jogador) {
                for (int x = 0; x < 7; x++) {
                    for (int y = 0; y < 7; y++) {
                        if (matriz[x][y] == 0) {
                            if (caminho_livre(matriz, i, j, x, y) == 1) {return 1;}
                        }
                    }
                }
            }
        }
    }
    return 0;
}



int main () {
    int a, b;
    int *linha;
    int *coluna;
    int matriz[7][7];
    int *p = &matriz[0][0];
    int jogador = 0;
    int contador_jogadas_player_1 = 0;
    int contador_jogadas_player_2 = 0;
    int contador_horizontal_jogador_1 = 0;
    int contador_vertical_jogador_1 = 0;
    int contador_horizontal_jogador_2 = 0;
    int contador_vertical_jogador_2 = 0;
    int ja_trilha_feita = 0;
    int num_trilhas_anteriores = 0;
    int contador_de_rodadas = 0;
    int trilha_antiga_1 = 0;
    int trilha_antiga_2 = 0;
    criar_tabuleiro(matriz);
    printf("\n Jogo de Moinho para Algoritmos B");

    //FASE 1
    printar_tab_real(matriz);
    while(1) {

        if (contador_jogadas_player_1 == 9 && contador_jogadas_player_2 == 9) {
            break;
        }


         // JOGADOR 1 !!!!!!!!!!!!!
        while(1){
            jogador = 1;
            num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
            printf("\nJogador 1 faca sua jogada(linha e coluna):");
            scanf("%d", &a);
            scanf("%d", &b);
            /*passos = (linha desejada * colunas matrix) + coluna desejada*/
            if (*(p + (a * 7) + b) == 0){*(p + (a * 7) + b) = 1;}
            else {printf("\nMovimento Invalido"); continue;}
            ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);

            if (ja_trilha_feita > num_trilhas_anteriores){
                printf("\nJogador 1, voce pode retirar uma peça do Jogador 2.");
                printar_tab_real(matriz);
                while(1) {
                    if(retirar_peca(matriz, jogador, a, b)){break;}
                    else {continue;}
                }
            }
        break;
        }
        trilha_antiga_1 = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
        contador_jogadas_player_1++;
        printar_tab_real(matriz);



        // JOGADOR 2 !!!!!!!!!!!!!
        while(1){
            jogador = 2;
            num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
            printf("\nJogador 2 faca sua jogada(linha e coluna):");
            scanf("%d", &a);
            scanf("%d", &b);

            if (*(p + (a * 7) + b) == 0){*(p + (a * 7) + b) = 2;}
            else {printf("\nMovimento Invalido"); continue;}


            ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
            if (ja_trilha_feita > num_trilhas_anteriores){
                printf("\nJogador 2, voce pode retirar uma peça do Jogador .");
                printar_tab_real(matriz);
                while(1) {
                    if(retirar_peca(matriz, jogador, a, b)){break;}
                    else {continue;}
                }
            }
        break;
        }
        trilha_antiga_2 = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
        contador_jogadas_player_2++;
        printar_tab_real(matriz);

    }
    trilha_antiga_1 = 0;
    trilha_antiga_2 = 0;


    //FASE 2

    while(1) {
        jogador = 1;
        int c, d;
        printf("\nAgora os jogadores podem mover as peças...");

        if (tem_movimento(matriz, jogador) == 0) {
            printf("\nJogador 1 encurralado! O Jogador 2 saiu vitorioso!");
            return 0;
        }

        // JOGADOR 1 !!!
        while(1) {
            printf("\nJogador 1 selecione uma peça e para onde ela deve ir (linhas e colunas)");
            scanf("%d %d", &a, &b);
            scanf("%d %d", &c, &d);
            if (matriz[a][b] != 1) { printf("\nEssa peca nao e tua!"); continue; }
            if (contador_pecas(matriz, jogador) > 3) {
                if (*(p + (c * 7) + d) == 0 && caminho_livre(matriz, a, b, c, d)) {
                    *(p + (a * 7) + b) = 0;
                    num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                    *(p + (c * 7) + d) = 1;
                    ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                }
                else {printf("\nMovimento Invalido"); continue;}
            }
            else {
                if (*(p + (c * 7) + d) == 0) {
                    *(p + (a * 7) + b) = 0;
                    num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                    *(p + (c * 7) + d) = 1;
                    ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);

                }
                else {printf("\nMovimento Invalido"); continue;}
            }


            if (ja_trilha_feita > num_trilhas_anteriores){
                printf("\nJogador 1, voce pode retirar uma peça do Jogador 2.");
                printar_tab_real(matriz);
                while(1) {
                    if(retirar_peca(matriz, jogador, a, b)){break;}
                    else {continue;}
                }
            }
        break;
        }
        trilha_antiga_1 = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
        jogador = 2;

        if (tem_movimento(matriz, jogador) == 0) {
            printf("\nJogador 2 encurralado! O Jogador 1 saiu vitorioso!");
            return 0;
        }
        // JOGADOR 2 !!!!!!!!!!!!!
        while(1) {
            printf("\nJogador 2 selecione uma peça e para onde ela deve ir (linhas e colunas)");
            scanf("%d %d", &a, &b);
            scanf("%d %d", &c, &d);
            if (matriz[a][b] != 2) { printf("\nEssa peca nao e sua!"); continue; }
            if (contador_pecas(matriz, jogador) > 3) {
                if (matriz[c][d] == 0 && caminho_livre(matriz, a, b, c, d)) {
                    matriz[a][b] = 0;
                    num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                    matriz[c][d] = 2;
                    ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                } else {printf("\nMovimento Invalido"); continue;}
            }
            else {
                if (matriz[c][d] == 0) {
                    matriz[a][b] = 0;
                    num_trilhas_anteriores = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                    matriz[c][d] = 2;
                    ja_trilha_feita = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);
                } else {printf("\nMovimento Invalido"); continue;}
            }

            if (ja_trilha_feita > num_trilhas_anteriores){
                printf("\nJogador 2, voce pode retirar uma peça do Jogador 1");
                printar_tab_real(matriz);
                while(1) {
                    if(retirar_peca(matriz, jogador, a, b)){break;}
                    else {continue;}
                }
            }
            break;
        }
        trilha_antiga_2 = ver_se_houve_trilha(matriz, jogador, ja_trilha_feita);


        if(contador_pecas(matriz, 2) < 3) {printf("Acabou o jogo, jogador 1 saiu vitorioso!");return 0;}
        if(contador_pecas(matriz, 1) < 3) {printf("Acabou o jogo, jogador 2 saiu vitorioso!");return 0;}

    }
}




