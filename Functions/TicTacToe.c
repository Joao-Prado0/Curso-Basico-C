#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

/* ------------------ Jogo da Velha ---------------
 * Jogo da velha criado em linguagem C, não utiliza ponteiros pois faz
 * parte das atividades de um curso, ainda não foi abordado ponteiros.
 * O jogo deve ser jogado por duas pessoas na mesma máquina.
 */


/* Função que verifica o status atual do jogo
 * Recebe como parâmetro a matriz utilizada para representar o jogo
 * Após verificar os elementos da matriz retorna valores inteiros representando respectivamente:
 * - 0: Jogo não decidido
 * - 1: Vitória Jogador 1
 * - 2: Vitória Jogador 2
 * - 3: Empate
 */
int checkForWin(char jogoDaVelha[3][3]) {
    for (int i = 0; i < 3; i++) {

        if (jogoDaVelha[i][0] != '.' && jogoDaVelha[i][0] == jogoDaVelha[i][1] && jogoDaVelha[i][1] == jogoDaVelha[i][2]) {
            return (jogoDaVelha[i][0] == 'O') ? 1 : 2;
        }

        if (jogoDaVelha[0][i] != '.' && jogoDaVelha[0][i] == jogoDaVelha[1][i] && jogoDaVelha[1][i] == jogoDaVelha[2][i]) {
            return (jogoDaVelha[0][i] == 'O') ? 1 : 2;
        }
    }

    if (jogoDaVelha[0][0] != '.' && jogoDaVelha[0][0] == jogoDaVelha[1][1] && jogoDaVelha[1][1] == jogoDaVelha[2][2]) {
        return (jogoDaVelha[0][0] == 'O') ? 1 : 2;
    }
    if (jogoDaVelha[0][2] != '.' && jogoDaVelha[0][2] == jogoDaVelha[1][1] && jogoDaVelha[1][1] == jogoDaVelha[2][0]) {
        return (jogoDaVelha[0][2] == 'O') ? 1 : 2;
    }

    int posicoesOcupadas = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (jogoDaVelha[i][j] != '.')
                posicoesOcupadas++;
        }
    }

    if (posicoesOcupadas == 9) {
        return 3;
    }

    return 0;
}

/* Função que marca na matriz a jogada
 * Recebe como parâmetros: as coordenadas selecionadas, o sinal do jogador (O ou X) e
 * a matriz que representa o jogo.
 * Verifica somente se as coordenadas não extrapolam as medidas da matriz
 * e se o espaço escolhido está vazio. Se tudo estiver certo retorna true
 */
bool markBoard(int posicoes[2], char sinal, char jogoDaVelha[3][3]) {

    if (posicoes[0] < 0 || posicoes[0] > 2 || posicoes[1] < 0 || posicoes[1] > 2) {
        printf("Posicao invalida! Escolha valores entre 1 e 3.\n");
        return false;
    }

    bool espaçoVazio = jogoDaVelha[posicoes[0]][posicoes[1]] == '.';

    if (espaçoVazio) {
        jogoDaVelha[posicoes[0]][posicoes[1]] = sinal;
        return true;
    }

    printf("Essa posição já está ocupada\n");
    return false;

}

/* Função que desenha a matriz no terminal do usuário
 * Recebe a matriz como parâmetro e percorre ela imprimindo no terminal
 */
void drawBoard(char jogoDaVelha[3][3]) {
    printf("\t1\t2\t3\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\t", i+1);
        for (int j = 0; j < 3; j++) {
            printf("%c\t", jogoDaVelha[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int gameStatus = 0, contadorRodadas = 0;
    int posicoesEscolhidas[2] = {0, 0};
    char jogoDaVelha[3][3] = {
        {'.', '.', '.'},
        {'.', '.', '.'},
        {'.', '.', '.'}
    };

    printf("Bem vindo ao jogo da velha!\n");
    printf("Regras:\nA cada rodada o jogador deve informar uma fileira e uma coluna.\n\n");

    while (gameStatus == 0) {
        char sinal = (contadorRodadas % 2 == 0) ? 'O' : 'X';
        int jogadorAtual = (contadorRodadas % 2) + 1;

        drawBoard(jogoDaVelha);

        printf("\nJogador %d (%c) escolha uma fileira: ", jogadorAtual, sinal);
        scanf("%d", &posicoesEscolhidas[0]);
        posicoesEscolhidas[0] -= 1;

        printf("Jogador %d (%c) escolha uma coluna: ", jogadorAtual, sinal);
        scanf("%d", &posicoesEscolhidas[1]);
        posicoesEscolhidas[1] -= 1;

        while (!markBoard(posicoesEscolhidas, sinal, jogoDaVelha)) {
            printf("Jogador %d escolha uma fileira: ", jogadorAtual);
            scanf("%d", &posicoesEscolhidas[0]);
            posicoesEscolhidas[0] -= 1;

            printf("Jogador %d escolha uma coluna: ", jogadorAtual);
            scanf("%d", &posicoesEscolhidas[1]);
            posicoesEscolhidas[1] -= 1;
        }

        gameStatus = checkForWin(jogoDaVelha);

        if (gameStatus != 0) {
            drawBoard(jogoDaVelha);
            switch (gameStatus) {
                case 1:
                    printf("Parabens Jogador 1 (O), voce venceu!!\n");
                    break;
                case 2:
                    printf("Parabens Jogador 2 (X), voce venceu!!\n");
                    break;
                case 3:
                    printf("Puts e um empate, o jogo deu velha!\n");
                    break;
            }
            break;
        }

        contadorRodadas++;
        printf("Aperte Enter para continuar...");

        while (getchar() != '\n');
        getchar();

        #ifdef _WIN32
            system("cls");
        #else
            system("cls");
        #endif
    }

    printf("\nObrigado por jogar!\n");
    return 0;
}