#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float num;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-39 - Verificador de Entradas Positivas                *");
    printf("\n************************\n");

    printf("Digite um número positivo para cadastrar: ");
    scanf("%f", &num);

    while (num <= 0) {
        printf("Valor inválido. Digite um número POSITIVO: ");
        scanf("%f", &num);
    }

    printf("Número %.2f cadastrado com sucesso.\n", num);
    return 0;
}

