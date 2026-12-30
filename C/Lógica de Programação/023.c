// 7. Leia os gols de dois times e mostre quantos pontos cada um ganha (vitória 3, empate 1, derrota 0).

#include <stdio.h>
#include <string.h>

int main(){

    char time_A[15], time_B[15], resultado[50];
    int gols_time_A = 0;
    int gols_time_B = 0;
    int pontos_time_A = 0;
    int pontos_time_B = 0;

    printf("\nInforme o nome do time da casa: ");
    scanf("%s", time_A);

    printf("Informe o nome do time visitante: ");
    scanf("%s", time_B);

    printf("\nInforme o número de gols do %s: ", time_A);
    scanf("%d", &gols_time_A);

    printf("\nInforme o número de gols do %s: ", time_B);
    scanf("%d", &gols_time_B);

    if(gols_time_A < 0 || gols_time_B < 0){
        printf("\nPlacar Inválido\n\n");
        return 0;
    }

    else if(gols_time_A > gols_time_B){
        printf("\n\n%s VENCEU", time_A);
        printf("\n\n%s %d x %d %s", time_A, gols_time_A, gols_time_B, time_B);
        printf("\n\n%s ganhou 3 pontos", time_A);
        printf("\n%s não pontuou\n\n", time_B);
    }

    else if(gols_time_A < gols_time_B){
        printf("\n\n%s VENCEU", time_B);
        printf("\n\n%s %d x %d %s", time_A, gols_time_A, gols_time_B, time_B);
        printf("\n\n%s ganhou 3 pontos", time_B);
        printf("\n%s não pontuou\n\n", time_A);
    }

    else{
        printf("\n\nEMPATE");
        printf("\n\n%s %d x %d %s", time_A, gols_time_A, gols_time_B, time_B);
        printf("\n\n%s e %s ganharam 1 ponto\n\n", time_A, time_B);
    }

    return 0;
}