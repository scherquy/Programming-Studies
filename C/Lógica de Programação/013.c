// 13) Faça um programa para calcular a transposta de uma matriz 5 x 4. Imprima as duas matrizes na tela.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int A[5][4], B[4][5];

    srand(time(NULL));

    for(int l=0; l<5; l++){
        for(int c=0; c<4; c++){
            A[l][c] = 10 + (rand() % 90);
        }
    }

    printf("\nMatriz Original 5x4:\n");
    for(int l=0; l<5; l++){
        for(int c=0; c<4; c++){
            printf("%d ", A[l][c]);
        }
        printf("\n");
    }

    for(int l=0; l<4; l++){
        for(int c=0; c<5; c++){
            B[l][c] = A[c][l];
        }
    }

    printf("\nMatriz Transposta 4x5:\n");
    for(int l=0; l<4; l++){
        for(int c=0; c<5; c++){
            printf("%d ", B[l][c]);
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}