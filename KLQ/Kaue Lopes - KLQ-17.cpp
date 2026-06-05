#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int altura;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-17 - Sensor de Segurança                              *");
    printf("\n************************\n");

    printf("Informe a altura da criança (em cm): ");
    scanf("%d", &altura);

    if (altura >= 140) {
        printf("LUZ VERDE: Acesso liberado.\n");
    } else {
        printf("LUZ VERMELHA: Acesso negado (Altura insuficiente).\n");
    }

    return 0;
}

