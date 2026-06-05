#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int i = 1, soma = 0;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-43 - Soma de Pares (1 a 100)                          *");
    printf("\n************************\n");

    while (i <= 100) {
        if (i % 2 == 0) soma += i;
        i++;
    }

    printf("A soma dos pares no intervalo é: %d\n", soma);
    return 0;
}

