#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char tecla;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-53 - Confirmar saída com 's'                            *");
    printf("\n************************************************************************\n");

    do {
        printf("Executando operação... Deseja sair? (s/n): ");
        fflush(stdin); // Limpa o buffer do teclado
        scanf(" %c", &tecla);
    } while (tecla != 's');

    return 0;
}
