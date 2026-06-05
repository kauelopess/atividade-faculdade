#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int opcao;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-56 - O Menu do Fast-Food Digital                        *");
    printf("\n************************************************************************\n");

    printf("1: Combo Hambúrguer + Batata + Refri\n2: Combo Pizza + Refri\n3: Combo Salada + Suco\n4: Combo Frango + Molho\n");
    printf("Escolha sua opção: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1: printf("Combo Hambúrguer + Batata + Refri - R$ 30,00\n"); break;
        case 2: printf("Combo Pizza Brotinho + Refri - R$ 25,00\n"); break;
        case 3: printf("Combo Salada + Suco Natural - R$ 22,00\n"); break;
        case 4: printf("Combo Balde de Frango + Molho - R$ 35,00\n"); break;
        default: printf("Opção inválida! Escolha de 1 a 4.\n");
    }

    return 0;
}
