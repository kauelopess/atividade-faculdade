#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n**********************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-32 - Tabela de Potências (Quadrados)                  *");
    printf("\n**********************************************************************\n");

    for (int i = 1; i <= 10; i++) {
        printf("O quadrado de %d é %d\n", i, i * i);
    }
    return 0;
}


