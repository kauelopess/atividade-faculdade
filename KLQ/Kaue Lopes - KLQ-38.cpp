#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char senha[20];

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-38 - Validador de Senha Repetitivo                    *");
    printf("\n************************\n");

    printf("Digite a senha de acesso: ");
    scanf("%s", senha);

    while (strcmp(senha, "admin123") != 0) {
        printf("Senha incorreta. Tente novamente: ");
        scanf("%s", senha);
    }

    printf("Acesso autorizado.\n");
    return 0;
}
