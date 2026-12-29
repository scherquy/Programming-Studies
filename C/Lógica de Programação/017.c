// No planetário, o visitante informa a idade em anos terrestres. Mostre a idade em Mercúrio
// (ano = 0,24 ano terrestre) e em Marte (1,88), com 2 casas decimais.

#include <stdio.h>

int main(){

    int idade_terrestre = 0;
    float idade_mercurio = 0;
    float idade_marte = 0;

    printf("\nInforme a sua idade: ");
    scanf("%d", &idade_terrestre);

    idade_mercurio = idade_terrestre / 0.24;
    idade_marte = idade_terrestre / 1.88;

    printf("\nIdade em Mercúrio: %.2f   |   Idade em Marte: %.2f\n\n", idade_mercurio, idade_marte);

    return 0;
}