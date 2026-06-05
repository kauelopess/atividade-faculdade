#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    char cor;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-57 - A Central do Brinquedo Eletrônico                  *");
    printf("\n************************************************************************\n");

    printf("Cores disponíveis: (V)erde, (A)marelo, (R)ed/Vermelho\nDigite a inicial da cor: ");
    scanf(" %c", &cor);

    switch(cor) {
        case 'V': case 'v': printf("O urso diz: \"Vamos brincar lá fora!\"\n"); break;
        case 'A': case 'a': printf("O urso diz: \"Estou ficando com soninho...\"\n"); break;
        case 'R': case 'r': printf("O urso diz: \"Estou com fome, hora do lanche!\"\n"); break;
        default: printf("Cor desconhecida.\n");
    }

    return 0;
}
