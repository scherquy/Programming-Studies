// Leia um tempo de volta em milissegundos (inteiro) e mostre no formato m:ss.mmm

#include <stdio.h>

int main(){

    int tempo = 0;

    printf("\nInforme um tempo em milissegundos: ");
    scanf("%d", &tempo);

    int minutos = (tempo - (tempo % 60000));
    tempo -= minutos;

    int segundos = (tempo - (tempo % 1000));
    tempo -= segundos;

    printf("\n%d:%d.%d\n\n", (minutos/60000), (segundos/1000), tempo);

    return 0;
}