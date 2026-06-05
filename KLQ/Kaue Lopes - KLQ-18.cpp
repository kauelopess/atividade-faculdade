#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char usuario[30], senha[30];

    printf("\n**********************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino Da Silva - RA: [0027766]                    *");
    printf("\n* Programa KLQ-18 - Autenticação de Usuário                          *");
    printf("\n**********************************************************************\n");

    printf("Usuário: ");
    scanf("%s", usuario);
    printf("Senha: ");
    scanf("%s", senha);

    if (strcmp(usuario, "admin") == 0 && strcmp(senha, "1234") == 0) {
        printf("Acesso permitido ao sistema.\n");
    } else {
        printf("Acesso negado: Credenciais inválidas.\n");
    }

    return 0;
}
