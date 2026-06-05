#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-31 - Contagem Regressiva para Largada                 *");
    printf("\n************************\n");

    for (int i = 10; i >= 1; i--) {
        printf("%d... ", i);
    }
    printf("LARGADA!\n");
    return 0;
}
