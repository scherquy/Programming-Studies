// 10. O segredo é 42. Use do-while para pedir palpites até acertar,
// informando se o segredo é maior ou menor. No fim, mostre o número de tentativas.

#include <stdio.h>

int main(){

    int segredo = 0;
    int valor = 0;
    int tentativas = 0;

    printf("\nInforme o valor do segredo: ");
    scanf("%d", &segredo);

    printf("\n");
    do{
        printf("\nQual é o segredo? ");
        scanf("%d", &valor);

        if(valor < segredo){
            printf("\nO segredo é MAIOR do que %d\n\n", valor);
        }
        else if(valor > segredo){
            printf("\nO segredo é MENOR do que %d\n\n", valor);
        }

        tentativas++;
    } while(valor != segredo);

    printf("\n\nPARABÉNS, você acertou. O segredo é %d\n\nVocê precisou de %d tentativa(s) para descobrir o segredo\n\n", segredo, tentativas);

    return 0;
}