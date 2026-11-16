// 3) Escrever um programa que lê um vetor N de tamanho 20 e o imprime na tela. Em seguida, troque
// o 1º elemento com o último, o 2º com o penúltimo, ... até o 10º com o 11º. Imprima o vetor N
// modificado.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int vet[20], aux = 0;

    srand(time(NULL));

    for(int x=0; x<20; x++){
        vet[x] = 0 + (rand() % (50 - 0 + 1));
    }

    printf("\nVetor Original: ");
    for(int x=0; x<20; x++){
        printf("%d ", vet[x]);
    }

    for(int x=0; x<10; x++){
        aux = vet[x];
        vet[x] = vet[19 - x];
        vet[19 - x] = aux;
    }

    printf("\nVetor Modificado: ");
    for(int x=0; x<20; x++){
        printf("%d ", vet[x]);
    }

    printf("\n\n");

    return 0;
}