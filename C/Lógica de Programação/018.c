// Uma receita para 4 marujos leva 300 g de farinha e 150 ml de água.
// Leia o número de marujos e calcule as quantidades.

#include <stdio.h>

int main(){

    int qtd_marujos = 0;
    float qtd_farinha = 0, qtd_agua = 0; 

    printf("\nInforme a quantidade de marujos: ");
    scanf("%d", &qtd_marujos);

    qtd_farinha = 75 * qtd_marujos;
    qtd_agua = 37.5 * qtd_marujos;

    printf("\nA receita precisa de %.2f g de farinha e %.2f ml de água.\n\n", qtd_farinha, qtd_agua);

    return 0;
}