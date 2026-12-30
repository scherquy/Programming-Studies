// 6. Faça um menu com 5 deuses gregos. A pessoa escolhe um número e o programa mostra o
// domínio daquele deus. Trate opção inexistente com default.

#include <stdio.h>

int main(){

    printf("\n ____________________");
    printf("\n%s %20s", "|", "|");
    printf("\n%s  DEUSES DO OLIMPO %2s", "|", "|");
    printf("\n%s %20s", "|", "|");
    printf("\n| %-18s |", "1 - Afrodite");
    printf("\n| %-18s |", "2 - Apolo");
    printf("\n| %-18s |", "3 - Atena");
    printf("\n| %-18s |", "4 - Poseidon");
    printf("\n| %-18s |", "5 - Zeus");
    printf("\n|____________________|");

    int op = 0;

    printf("\n\nInforme uma opção: ");
    scanf("%d", &op);

    switch(op){
        case 1: printf("\nAFRODITE\n\nDomínio: Amor, beleza, desejo, prazer e sexualidade.\n\n"); break;
        case 2: printf("\nAPOLO\n\nDomínio: Sol, luz, música, poesia, artes, profecia, cura e tiro com arco.\n\n"); break;
        case 3: printf("\nATENA\n\nDomínio: Sabedoria, estratégia militar, justiça, artes e ofícios.\n\n"); break;
        case 4: printf("\nPOSEIDON\n\nDomínio: Mares, oceanos, tempestades, terremotos e cavalos.\n\n"); break;
        case 5: printf("\nZEUS\n\nDomínio: Rei dos deuses, céus, raios, trovões, justiça e ordem.\n\n"); break;        
    
        default: printf("\nOpção Inválida\n\n"); return 0;
    }

    return 0;
}