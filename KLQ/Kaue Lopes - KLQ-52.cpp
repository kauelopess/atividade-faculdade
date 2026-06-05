#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int num, soma = 0;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-52 - Soma até o número ser múltiplo de 10               *");
    printf("\n************************************************************************\n");

    do {
        printf("Digite um número: ");
        scanf("%d", &num);
        soma += num;
    } while (num % 10 != 0);

    printf("Soma total: %d\n", soma);

    return 0;
}
