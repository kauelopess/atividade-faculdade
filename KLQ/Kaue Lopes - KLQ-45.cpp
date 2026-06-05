#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char opcao[10] = "";

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-45 - Menu de Controle                                 *");
    printf("\n************************\n");

    while (strcmp(opcao, "sair") != 0) {
        printf("\nOpções: [abrir] [fechar] [sair]\nDigite sua escolha: ");
        scanf("%s", opcao);
        
        if (strcmp(opcao, "abrir") == 0) printf("Ação: Abrindo sistema...\n");
        else if (strcmp(opcao, "fechar") == 0) printf("Ação: Fechando sistema...\n");
        else if (strcmp(opcao, "sair") != 0) printf("Opção inválida!\n");
    }

    printf("Programa encerrado pelo usuário.\n");
    return 0;
}
