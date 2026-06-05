#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float p1, p2;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-23 - Comparador de Pontuações                         *");
    printf("\n************************\n");

    printf("Digite as duas pontuações: ");
    scanf("%f %f", &p1, &p2);

    if (p1 > p2) printf("A maior pontuação registrada foi: %.2f\n", p1);
    else if (p2 > p1) printf("A maior pontuação registrada foi: %.2f\n", p2);
    else printf("As pontuações são idênticas.\n");

    return 0;
}
