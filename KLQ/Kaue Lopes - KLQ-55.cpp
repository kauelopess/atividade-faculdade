#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float num, maior = 0;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-55 - Ler números e mostrar o maior                      *");
    printf("\n************************************************************************\n");

    do {
        printf("Digite um número (negativo para parar): ");
        scanf("%f", &num);
        if (num > maior) {
            maior = num;
        }
    } while (num >= 0);

    printf("O maior número positivo informado foi: %.2f\n", maior);

    return 0;
}
