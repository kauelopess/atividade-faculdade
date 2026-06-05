#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int a, b, c, aux;

    printf("\n**********************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-19 - Ordenação de Valores                             *");
    printf("\n**********************************************************************\n");

    printf("Digite três números inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) { aux = a; a = b; b = aux; }
    if (a > c) { aux = a; a = c; c = aux; }
    if (b > c) { aux = b; b = c; c = aux; }

    printf("Os números em ordem crescente são: %d, %d, %d\n", a, b, c);

    return 0;
}
