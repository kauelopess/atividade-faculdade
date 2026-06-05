#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, count = 0;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA:[0027766]                  *");
    printf("\n* Programa KLQ-44 - Contador de Dígitos                              *");
    printf("\n************************\n");

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (n == 0) count = 1;
    else {
        while (n != 0) {
            n /= 10;
            count++;
        }
    }

    printf("O número informado possui %d dígito(s).\n", count);
    return 0;
}

