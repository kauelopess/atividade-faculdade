#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int num;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-22 - Verificador de Paridade                          *");
    printf("\n************************\n");

    printf("Digite um número: ");
    scanf("%d", &num);

    if (num % 2 == 0) printf("O número %d é Par.\n", num);
    else printf("O número %d é Ímpar.\n", num);

    return 0;
}

