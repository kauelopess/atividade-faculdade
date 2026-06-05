#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int senha;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-49 - Pedir senha até acertar (1111)                     *");
    printf("\n************************************************************************\n");

    do {
        printf("Digite a senha: ");
        scanf("%d", &senha);
        if (senha != 1111) {
            printf("Senha incorreta! Tente novamente.\n");
        }
    } while (senha != 1111);

    printf("\nAcesso liberado!\n");

    return 0;
}
