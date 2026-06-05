#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char dir;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-59 - O Assistente de Direção                            *");
    printf("\n************************************************************************\n");

    printf("Digite a direção (N, S, L, O): ");
    scanf(" %c", &dir);

    switch(dir) {
        case 'N': printf("Seguir para o Norte.\n"); break;
        case 'S': printf("Seguir para o Sul.\n"); break;
        case 'L': printf("Virar à Leste (Direita).\n"); break;
        case 'O': printf("Virar à Oeste (Esquerda).\n"); break;
        default: printf("Comando inválido! Pare o robô.\n");
    }

    return 0;
}
