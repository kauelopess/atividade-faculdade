#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n, i = 1, div = 0;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-41 - Teste de Primalidade (While)                     *");
    printf("\n************************\n");

    printf("Informe um número: ");
    scanf("%d", &n);

    while (i <= n) {
        if (n % i == 0) div++;
        i++;
    }

    if (div == 2) printf("O número é primo.\n");
    else printf("O número não é primo.\n");

    return 0;
}
