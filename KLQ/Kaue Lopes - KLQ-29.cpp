#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-29 - Listagem de Pares (0 a 50)                       *");
    printf("\n************************\n");

    for (int i = 0; i <= 50; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
