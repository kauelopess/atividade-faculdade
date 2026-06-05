#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");
    
    // Dimensões do caminhão (metros convertidos para cm: valor * 100)
    int cam_comprimento = 23 * 100; 
    int cam_largura = 2.5 * 100;
    int cam_altura = 3.5 * 100;

    // Dimensões da caixa em centímetros
    int caixa_comprimento = 20;
    int caixa_largura = 20;
    int caixa_altura = 80;

    printf("\n**********************************************************************");
    printf("\n* Aluno: Kaue Lopes Quirino - RA: [0027766]                    *");
    printf("\n* Programa KLQ-15 - Cálculo de Carga (Caminhão)                      *");
    printf("\n**********************************************************************\n");

    // Cálculo usando divisão inteira por dimensão
    int qtd_comp = cam_comprimento / caixa_comprimento;
    int qtd_larg = cam_largura / caixa_largura;
    int qtd_alt = cam_altura / caixa_altura;

    int total_caixas = qtd_comp * qtd_larg * qtd_alt;

    printf("Capacidade calculada: %d caixas.\n", total_caixas);

    return 0;
}
