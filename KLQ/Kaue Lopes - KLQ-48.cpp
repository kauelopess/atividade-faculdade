#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int opt;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino  - RA: [0027766]                    *");
    printf("\n* Programa KLQ-48 - Menu Operacional                                 *");
    printf("\n************************\n");

    do {
        printf("\n1 - Mensagem\n2 - Sair\nEscolha: ");
        scanf("%d", &opt);
        if (opt == 1) printf("Você escolheu a mensagem!\n");
    } while (opt != 2);

    return 0;
}
