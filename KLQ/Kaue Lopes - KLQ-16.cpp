#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    int n;

    printf("\n************************");
    printf("\n* Aluno: Kaue Lopes - RA: [0027766]                    *");
    printf("\n* Programa KLQ-16 - Múltiplos e Brindes                              *");
    printf("\n************************\n");

    printf("Digite o número do pedido: ");
    scanf("%d", &n);

    // Regra: Verificação de múltiplos de ambos primeiro
    if (n % 3 == 0 && n % 5 == 0) {
        printf("Prêmio: Você ganhou dois brindes!\n");
    } else if (n % 3 == 0) {
        printf("Prêmio: Você ganhou um refrigerante.\n");
    } else if (n % 5 == 0) {
        printf("Prêmio: Você ganhou uma sobremesa.\n");
    } else {
        printf("Mensagem: Pedido sem brindes.\n");
    }

    return 0;
}
