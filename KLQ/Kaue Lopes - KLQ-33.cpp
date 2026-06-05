#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-33 - Filtro de Múltiplos de 3                         *");
    printf("\n************************\n");

    for (int i = 1; i <= 30; i++) {
        if (i % 3 == 0) printf("%d ", i);
    }
    printf("\n");
    return 0;
}

