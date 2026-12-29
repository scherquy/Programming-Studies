// 15) Dada uma matriz 4 x 4 faça um programa que diga se ela é um Quadrado Mágico ou não.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[4][4] = {0};
    int somaLinhas[4] = {0}, somaColunas[4] = {0}, somaDiagonalPri = 0, somaDiagonalSec = 0;
    int magico = 1;

    srand(time(NULL));

    printf("\n");
    for(int l=0; l<4; l++){
        for(int c=0; c<4; c++){
            matriz[l][c] = 0 + (rand() % 10);

            printf("%d ", matriz[l][c]);

            somaLinhas[l] += matriz[l][c];
            somaColunas[c] += matriz[l][c];
            
            if(l == c){
                somaDiagonalPri += matriz[l][c];
            }

            if((l + c) == (4 - 1)){
                somaDiagonalSec += matriz[l][c];
            }
        }
        printf("\n");
    }

    for(int x=0; x<4; x++){
        if(somaLinhas[x] != somaLinhas[0]){
            magico = 0;
        }

        if(somaColunas[x] != somaLinhas[0]){
            magico = 0;
        }
    }

    if(somaDiagonalPri != somaLinhas[0] || somaDiagonalSec != somaLinhas[0]){
        magico = 0;
    }

    if(magico == 1){
        printf("\nEssa matriz 4x4 é um quadrado mágico\n");
    }
    else{
        printf("\nEssa matriz 4x4 NÃO é um quadrado mágico\n");
    }

    for(int x=0; x<4; x++){
        printf("\nSoma linha %d: %d", x+1, somaLinhas[x]);
    }

    printf("\n");
    for(int x=0; x<4; x++){
        printf("\nSoma coluna %d: %d", x+1, somaColunas[x]);
    }

    printf("\n\nSoma diagonal principal: %d", somaDiagonalPri);

    printf("\n\nSoma diagonal secundária: %d", somaDiagonalSec);

    printf("\n\n");

    return 0;
}