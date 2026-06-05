#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int num, count = 0, total = 0;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-42 - Contador de Ímpares                              *");
    printf("\n************************\n");

    while (total < 10) {
        printf("Digite o %dº número: ", total + 1);
        scanf("%d", &num);
        if (num % 2 != 0) count++;
        total++;
    }

    printf("Total de números ímpares digitados: %d\n", count);
    return 0;
}
