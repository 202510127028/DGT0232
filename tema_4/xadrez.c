#include <stdio.h>

/**
 * Realiza a movimentacao da Torre utilizando a estrutura de repeticao `for`.
 *
 * pi_y, pi_x: indica a coordenada inicial da Torre no tabuleiro;
 * ps_y, ps_x: indica a coordenada de destino da Torre no tabuleiro;
 */
void torre(int pi_y, int pi_x, int ps_y, int ps_x) {
    printf("Simulando a movimentacao da Torre:\n");
    printf("\tPosicao inicial: (%d, %d)\n", pi_y, pi_x);
    printf("\tPosicao solicitada: (%d, %d)\n", ps_y, ps_x);

    // Armazena a posicao final para exibicao mais a frente.
    int pf_y = pi_y, pf_x = pi_x;

    // A Torre pode se movimentar somente na horizontal ou vertical por vez.
    if (pi_y != ps_y) {
        /**
         * Neste caso, vamos criar uma repeticao para movimentar somente na vertical.
         * A variavel `y` vai representar a direcao do movimento:
         *   - Negativo indica movimentacao para cima;
         *   - Positivo indica movimentacao para baixo;
         */
        for (int y = pi_y > ps_y ? -1 : 1; pf_y != ps_y; pf_y += y) {
            // Exibe na tela a acao do movimento.
            if (y > 0) {
                printf("\t\tBaixo\n");
            } else {
                printf("\t\tCima\n");
            }
        }
    } else {
        /**
         * Neste caso, vamos criar uma repeticao para movimentar somente na horizontal.
         * A variavel `x` vai representar a direcao do movimento:
         *   - Negativo indica movimentacao para esquerda;
         *   - Positivo indica movimentacao para direita;
         */
        for (int x = pi_x > ps_x ? -1 : 1; pf_x != ps_x; pf_x += x) {
            // Exibe na tela a acao do movimento.
            if (x > 0) {
                printf("\t\tDireita\n");
            } else {
                printf("\t\tEsquerda\n");
            }
        }
    }

    // Posicao final com a movimentacao valida, ou seja, somente uma direcao por vez.
    printf("\tPosicao final: (%d, %d)\n\n", pf_y, pf_x);
}

/**
 * Realiza a movimentacao do Bispo utilizando a estrutura de repeticao `while`.
 *
 * pi_y, pi_x: indica a coordenada inicial do Bispo no tabuleiro;
 * ps_y, ps_x: indica a coordenada de destino do Bispo no tabuleiro;
 */
void bispo(int pi_y, int pi_x, int ps_y, int ps_x) {
    printf("Simulando a movimentacao do Bispo:\n");
    printf("\tPosicao inicial: (%d, %d)\n", pi_y, pi_x);
    printf("\tPosicao solicitada: (%d, %d)\n", ps_y, ps_x);

    // Armazena a posicao final para exibicao mais a frente.
    int pf_y = pi_y, pf_x = pi_x;

    // Armazena a direcao do movimento.
    int y = pi_y > ps_y ? -1 : 1;
    int x = pi_x > ps_x ? -1 : 1;

    // Executa a repeticao enquanto nao chegar a posicao solicitada.
    while (pf_x != ps_x && pf_y != ps_y) {
        // Exibe na tela a acao do movimento.
        if (y > 0) {
            printf("\t\tBaixo, ");
        } else {
            printf("\t\tCima, ");
        }

        if (x > 0) {
            printf("Direita\n");
        } else {
            printf("Esquerda\n");
        }

        // O Bispo se movimenta somente na diagonal, consequetemente
        // incrementamos as duas posicoes ao mesmo tempo.
        pf_y += y;
        pf_x += x;
    }

    // Posicao final com a movimentacao valida, ou seja, somente uma diagonal por vez.
    printf("\tPosicao final: (%d, %d)\n\n", pf_y, pf_x);
}

/**
 * Realiza a movimentacao da Rainha utilizando a estrutura de repeticao `do ... while`.
 *
 * pi_y, pi_x: indica a coordenada inicial da Rainha no tabuleiro;
 * ps_y, ps_x: indica a coordenada de destino da Rainha no tabuleiro;
 */
void rainha(int pi_y, int pi_x, int ps_y, int ps_x) {
    printf("Simulando a movimentacao da Rainha:\n");
    printf("\tPosicao inicial: (%d, %d)\n", pi_y, pi_x);
    printf("\tPosicao solicitada: (%d, %d)\n", ps_y, ps_x);

    // Armazena a posicao final para exibicao mais a frente.
    int pf_y = pi_y, pf_x = pi_x;

    // Armazena a direcao do movimento.
    int y = 0;
    if (pi_y > ps_y) {
        y = -1;
    } else if (pi_y < ps_y) {
        y = 1;
    }
    int x = 0;
    if (pi_x > ps_x) {
        x = -1;
    } else if (pi_x < ps_x) {
        x = 1;
    }

    // Executa a repeticao enquanto nao chegar a posicao solicitada.
    do {
        // Realiza a primeira movimentacao da Rainha em qualquer direcao.
        pf_y += y;
        pf_x += x;

        printf("\t\t");

        // Exibe na tela a acao do movimento.
        if (x == 0) {
            if (y > 0) {
                printf("Baixo\n");
            } else {
                printf("Cima\n");
            }

            if (pf_y == ps_y) {
                // Chegamos ao final da movimentacao na vertical.
                break;
            }
        } else {
            if (y > 0) {
                printf("Baixo, ");
            } else if (y < 0) {
                printf("Cima, ");
            }

            if (x > 0) {
                printf("Direita\n");
            } else {
                printf("Esquerda\n");
            }

            if (pf_x == ps_x && pf_y == ps_y) {
                // Chegamos ao final da movimentacao.
                break;
            }
        }
    } while (1); // Condicao verdadeira sempre. A condicao de parada encontra-se no bloco interno.

    // Posicao final com a movimentacao valida.
    printf("\tPosicao final: (%d, %d)\n\n", pf_y, pf_x);
}

int main(void) {
    // Armazena a opcao escolhida pelo usuario no menu.
    int opcao;

    /**
     * Condicao para repeticao eterna, o que significa que o programa
     * termina somente quando o usuario escolher a opcao de sair no menu.
     */
    while (1) {
        /**
         * Este menu possibilita que todas as informacoes sejam lidas
         * a partir de como o usuario deseja montar sua partida.
         */
        printf("=== Tema 4 - Movimentação de Peças de Xadrez ===\n");
        printf("1. Torre\n");
        printf("2. Bispo\n");
        printf("3. Rainha\n");
        printf("4. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        /**
         * Executa uma funcao de acordo com a escolha do usuario.
         * O modelo de codigo escolhido proporciona que um tabuleiro seja
         * criado de forma dinamica no futuro, e a movimentacao utilize
         * codigos reutilizaveis atraves de funcoes para percorrer esse tabuleiro.
         */
        switch (opcao) {
            case 1:
                /**
                 * Seu programa deverá simular o movimento da Torre cinco casas para a direita.
                 *  _______________________________
                 * |_O_|_-_|_-_|_-_|_-_|_D_|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 */
                torre(0, 0, 0, 5);
                break;

            case 2:
                /**
                 * Seu programa deverá simular o movimento do Bispo cinco casas na diagonal para cima e à direita.
                 *  _______________________________
                 * |___|___|___|___|___|_D_|___|___|
                 * |___|___|___|___|_-_|___|___|___|
                 * |___|___|___|_-_|___|___|___|___|
                 * |___|___|_-_|___|___|___|___|___|
                 * |___|_-_|___|___|___|___|___|___|
                 * |_O_|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|
                 */
                bispo(5, 0, 0, 5);
                break;

            case 3:
                /**
                 * Seu programa deverá simular o movimento da Rainha oito casas para a esquerda.
                 *  ___________________________________
                 * |___|___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|___|
                 * |_D_|_-_|_-_|_-_|_-_|_-_|_-_|_-_|_O_|
                 * |___|___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|___|
                 * |___|___|___|___|___|___|___|___|___|
                 */
                rainha(4, 8, 4, 0);
                break;

            case 4:
                return 0;

            default:
                printf("Opcao invalida, tente novamente.\n");
                break;
        }
    }

    return 0;
}
