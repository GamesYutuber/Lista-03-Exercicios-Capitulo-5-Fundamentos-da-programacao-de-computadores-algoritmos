#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Tabela de Lucros Esperados ===\n");

        float preco, despesa = 200.00, lucro, lucroMax = -999999.00;
        float precoMax;
        int qtd, qtdMax;

        printf("\nPRECO\t| QTD\t| LUCRO\n");
        printf("-------------------------------\n");

        for (preco = 5.00; preco >= 1.00; preco -= 0.50) {
            qtd = 120 + ((5.00 - preco) / 0.50) * 26;
            lucro = (preco * qtd) - despesa;

            printf("R$ %.2f\t| %d\t| R$ %.2f\n", preco, qtd, lucro);

            if (lucro > lucroMax) {
                lucroMax = lucro;
                precoMax = preco;
                qtdMax = qtd;
            }
        }

        printf("\n-------------------------------\n");
        printf("LUCRO MAXIMO: R$ %.2f\n", lucroMax);
        printf("PRECO IDEAL: R$ %.2f\n", precoMax);
        printf("QTD VENDIDA: %d\n", qtdMax);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}