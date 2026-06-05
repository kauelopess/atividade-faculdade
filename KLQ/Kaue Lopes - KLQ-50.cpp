#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float num;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-50 - Número positivo obrigatório                        *");
    printf("\n************************************************************************\n");

    do {
        printf("Digite um número positivo: ");
        scanf("%f", &num);
    } while (num <= 0);

    printf("Número %.2f aceito.\n", num);

    return 0;
}
