// 5. Leia a posição de chegada e use switch para dar os pontos:
// 1º ao 10º = 25, 18, 15, 12, 10, 8, 6, 4, 2, 1.
// Do 11º em diante, 0. Posições menores que 1 são inválidas.

#include <stdio.h>

int main(){

    int posicao = 0;
    int pontos = 0;

    printf("\nInforme a posição de chegada do piloto: ");
    scanf("%d", &posicao);

    switch(posicao){
        case 1: pontos = 25; break;
        case 2: pontos = 18; break;
        case 3: pontos = 15; break;
        case 4: pontos = 12; break;
        case 5: pontos = 10; break;
        case 6: pontos = 8; break;
        case 7: pontos = 6; break;
        case 8: pontos = 4; break;
        case 9: pontos = 2; break;
        case 10: pontos = 1; break;

        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
            pontos = 0;
            break;
    
        default:
            printf("\nPosição Inválida\n\n");
            return 0;
    }

    printf("\nVocê terminou na %dº posição e garantiu %d ponto(s)\n\n", posicao, pontos);

    return 0;
}