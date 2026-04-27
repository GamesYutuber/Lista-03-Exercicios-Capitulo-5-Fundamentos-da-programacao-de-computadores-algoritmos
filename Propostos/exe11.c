#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Tabela de Financiamento de Carro ===\n");

        float preco_inicial, preco_final, vlr_parcela, juros;

        printf("Digite o valor do carro: ");
        scanf("%f", &preco_inicial);

        printf("\nPRECO FINAL | PARCELAS | VALOR PARCELA\n");
        printf("---------------------------------------\n");

        preco_final = preco_inicial * 0.80;
        printf("R$ %.2f | 1 (Vista)| R$ %.2f\n", preco_final, preco_final);

        for (int p = 6; p <= 60; p += 6) {
            juros = (p / 6) * 3; 
            preco_final = preco_inicial * (1 + (juros / 100));
            vlr_parcela = preco_final / p;

            printf("R$ %.2f | %d       | R$ %.2f\n", preco_final, p, vlr_parcela);
        }

        printf("---------------------------------------\n");
        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}