// 4) Uma pequena loja de artesanato possui apenas um vendedor e comercializa 10 tipos de objetos
// diferentes. O vendedor recebe um salário de R$1100,00 acrescido de 5% do valor total de suas
// vendas. O valor unitário dos objetos deve ser informado e armazenado em um vetor; a quantidade
// vendida de cada objeto deve ficar em outro vetor, mas na mesma posição. Crie um programa que
// receba os preços e as quantidades vendidas, armazenando-os em seus respectivos vetores. Depois,
// determine e mostre:
// a) A quantidade vendida, valor unitário e valor total de cada objeto. Ao final, deverão ser mostrados
// o valor total das vendas e o valor da comissão que será paga ao vendedor.
// b) O valor do objeto mais vendido e sua posição no vetor (em caso de empates mostre todos
// empatados).

#include <stdio.h>
#include <stdlib.h>

int main(){

    float salario = 1100;

    char objetos[10][15] = {
        "Vela Aromatica",
        "Sabonete",
        "Caneca",
        "Prato",
        "Pulseira",
        "Pintura",
        "Colher",
        "Chaveiro",
        "Tapete",
        "Caderno"
    };

    float valor_objetos[10] = {0};
    float total_vendas_objetos[10] = {0};
    int quantidade_vendida_objetos[10] = {0};
    int op = 0;

    printf("\n");
    for(int x=0; x<10; x++){
        setbuf(stdin, NULL);
        printf("\nInforme o valor do(a) %s em R$: ", objetos[x]);
        scanf("%f", &valor_objetos[x]);
    }

    do{
        int aux = 0;

        printf("\n%5s %24s", "PRODUTO","PRECO");
        printf("\n------------------------------------");
        printf("\n1 - %5s %10s %.2f", objetos[0], "R$", valor_objetos[0]);
        printf("\n2 - %5s %16s %.2f", objetos[1], "R$", valor_objetos[1]);
        printf("\n3 - %5s %18s %.2f", objetos[2], "R$", valor_objetos[2]);
        printf("\n4 - %5s %19s %.2f", objetos[3], "R$", valor_objetos[3]);
        printf("\n5 - %5s %16s %.2f", objetos[4], "R$", valor_objetos[4]);
        printf("\n6 - %5s %17s %.2f", objetos[5], "R$", valor_objetos[5]);
        printf("\n7 - %5s %18s %.2f", objetos[6], "R$", valor_objetos[6]);
        printf("\n8 - %5s %16s %.2f", objetos[7], "R$", valor_objetos[7]);
        printf("\n9 - %5s %18s %.2f", objetos[8], "R$", valor_objetos[8]);
        printf("\n10 - %5s %16s %.2f", objetos[9], "R$", valor_objetos[9]);

        printf("\n\n");

        printf("Qual objeto você deseja comprar (Digite 0 para sair)? ");
        scanf("%d", &op);

        switch(op){
            case 1:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[0]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[0] += aux;
                break;

            case 2:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[1]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[1] += aux;
                break;

            case 3:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[2]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[2] += aux;
                break;

            case 4:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[3]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[3] += aux;
                break;

            case 5:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[4]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[4] += aux;
                break;

            case 6:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[5]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[5] += aux;
                break;

            case 7:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[6]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[6] += aux;
                break;

            case 8:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[7]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[7] += aux;
                break;

            case 9:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[8]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[8] += aux;
                break;

            case 10:
                printf("\nInforme a quantidade de %s que você deseja comprar: ", objetos[9]);
                scanf("%d", &aux);
                quantidade_vendida_objetos[9] += aux;
                break;

            default:
                printf("\nValor INVÁLIDO. Informe um valor de 0 a 10.");
                break;
        }

    } while(op != 0);

    for(int x=0; x<10; x++){
        total_vendas_objetos[x] = valor_objetos[x] * quantidade_vendida_objetos[x];
    }

    printf("\n%5s %20s %29s %30s", "PRODUTO", "PRECO", "QUANTIDADE VENDIDA", "VALOR TOTAL DE VENDAS");
    printf("\n-----------------------------------------------------------------------------------------");
    printf("\n%5s %10s %.2f %10d %28s %.2f", objetos[0], "R$", valor_objetos[0], quantidade_vendida_objetos[0], "R$", total_vendas_objetos[0]);
    printf("\n%5s %16s %.2f %10d %28s %.2f", objetos[1], "R$", valor_objetos[1], quantidade_vendida_objetos[1], "R$", total_vendas_objetos[1]);
    printf("\n%5s %18s %.2f %10d %28s %.2f", objetos[2], "R$", valor_objetos[2], quantidade_vendida_objetos[2], "R$", total_vendas_objetos[2]);
    printf("\n%5s %19s %.2f %10d %28s %.2f", objetos[3], "R$", valor_objetos[3], quantidade_vendida_objetos[3], "R$", total_vendas_objetos[3]);
    printf("\n%5s %16s %.2f %10d %28s %.2f", objetos[4], "R$", valor_objetos[4], quantidade_vendida_objetos[4], "R$", total_vendas_objetos[4]);
    printf("\n%5s %17s %.2f %10d %28s %.2f", objetos[5], "R$", valor_objetos[5], quantidade_vendida_objetos[5], "R$", total_vendas_objetos[5]);
    printf("\n%5s %18s %.2f %10d %28s %.2f", objetos[6], "R$", valor_objetos[6], quantidade_vendida_objetos[6], "R$", total_vendas_objetos[6]);
    printf("\n%5s %16s %.2f %10d %28s %.2f", objetos[7], "R$", valor_objetos[7], quantidade_vendida_objetos[7], "R$", total_vendas_objetos[7]);
    printf("\n%5s %18s %.2f %10d %28s %.2f", objetos[8], "R$", valor_objetos[8], quantidade_vendida_objetos[8], "R$", total_vendas_objetos[8]);
    printf("\n%5s %17s %.2f %10d %28s %.2f", objetos[9], "R$", valor_objetos[9], quantidade_vendida_objetos[9], "R$", total_vendas_objetos[9]);

    float valor_total_vendas = 0;

    for(int x=0; x<10; x++){
        valor_total_vendas += total_vendas_objetos[x];
    }

    float comissao = ((5.0/100) * valor_total_vendas);
    
    printf("\n\nValor total de vendas: R$ %.2f", valor_total_vendas);
    printf("\n\nComissão recebida pelo total de vendas: R$ %.2f", comissao);
    printf("\nSalário: R$ %.2f", (salario + comissao));

    int objeto_mais_vendido = quantidade_vendida_objetos[0];

    for(int x=0; x<10; x++){
        if(quantidade_vendida_objetos[x] >= objeto_mais_vendido){
            objeto_mais_vendido = quantidade_vendida_objetos[x];
        }
    }

    printf("\n\nOBJETO(S) MAIS VENDIDO(S): \n");
    for(int x=0; x<10; x++){
        if(quantidade_vendida_objetos[x] == objeto_mais_vendido){
            printf("\n%d - %s %10s %.2f", x+1, objetos[x], "R$", valor_objetos[x]);
        }
    }

    printf("\n\n");

    return 0;
}