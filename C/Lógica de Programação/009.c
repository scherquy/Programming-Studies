// 9) Crie um programa que preencha uma matriz 5x10 com números inteiros. Em seguida faça:
// a) some cada uma das linhas armazenando o resultado em um vetor;
// b) some cada uma das colunas armazenando o resultado em um vetor;
// c) Imprima os dois vetores identificando qual é a soma das linhas e qual é a soma das colunas.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[5][10], soma_linhas[5] = {0}, soma_colunas[10] = {0}, soma_total_linhas = 0, soma_total_colunas = 0;

    srand(time(NULL));

    for(int l=0; l<5; l++){
        for(int c=0; c<10; c++){
            matriz[l][c] = 10 + (rand() % 90);
            soma_linhas[l] += matriz[l][c];
            soma_colunas[c] += matriz[l][c];
        }
    }

    for(int x=0; x<5; x++){
        soma_total_linhas += soma_linhas[x];
    }

    for(int x=0; x<10; x++){
        soma_total_colunas += soma_colunas[x];
    }

    printf("\nMatriz 5 x 10:\n\n");
    for(int l=0; l<5; l++){
        for(int c=0; c<10; c++){
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\nSoma das linhas:");
    for(int x=0; x<5; x++){
        printf("\n%dº linha: %d", x+1, soma_linhas[x]);
    }

    printf("\n\nSoma total linhas: %d", soma_total_linhas);

    printf("\n\nSoma das colunas:");
    for(int x=0; x<10; x++){
        printf("\n%dº coluna: %d", x+1, soma_colunas[x]);
    }

    printf("\n\nSoma total colunas: %d", soma_total_colunas);

    printf("\n\n");

    return 0;
}