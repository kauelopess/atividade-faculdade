#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float valor;

    printf("\n**********************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-21 - Analisador de Saldo                              *");
    printf("\n**********************************************************************\n");

    printf("Informe o valor financeiro: ");
    scanf("%f", &valor);

    if (valor > 0) printf("Status: Positivo (Lucro).\n");
    else if (valor < 0) printf("Status: Negativo (Prejuízo).\n");
    else printf("Status: Zero (Neutro).\n");

    return 0;
}
