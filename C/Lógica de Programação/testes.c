#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int mat1[3][3];
    int mat2[3][3];
    int mat3[3][3];

    srand(time(NULL));

    printf("\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            mat1[l][c] = 0 + (rand() % (100 - 0 + 1));
            mat2[l][c] = 0 + (rand() % (100 - 0 + 1));
            mat3[l][c] = mat1[l][c] + mat2[l][c];
        }
    }

    printf("\n1º Matriz:\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", mat1[l][c]);
        }
        printf("\n");
    }

    printf("\n2º Matriz:\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", mat2[l][c]);
        }
        printf("\n");
    }

    printf("\nSoma Matrizes:\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", mat3[l][c]);
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}