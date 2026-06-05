#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    float n1, n2;
    char op;

    printf("\n************************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA 0027766                               *");
    printf("\n* Programa KLQ-58 - A Calculadora de Bolso                             *");
    printf("\n************************************************************************\n");

    printf("Digite o primeiro número, o operador (+,-,*,/) e o segundo número: ");
    scanf("%f %c %f", &n1, &op, &n2);

    switch(op) {
        case '+': printf("Resultado: %.2f\n", n1 + n2); break;
        case '-': printf("Resultado: %.2f\n", n1 - n2); break;
        case '*': printf("Resultado: %.2f\n", n1 * n2); break;
        case '/': 
            if(n2 != 0) printf("Resultado: %.2f\n", n1 / n2);
            else printf("Erro: Divisão por zero!\n");
            break;
        default: printf("Operação matemática não reconhecida.\n");
    }

    return 0;
}
