#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int i = 10;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-51 - Contagem regressiva de 10 até 1                    *");
    printf("\n************************************************************************\n");

    do {
        printf("%d ", i);
        i--;
    } while (i >= 1);

    printf("\n");
    return 0;
}
