#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Controle de Transacoes ===\n");

        char cod;
        float valor, totalV = 0, totalP = 0, totalGeral = 0;

        for (int i = 1; i <= 15; i++) {
            printf("\nTransacao %d/15\n", i);
            printf("Codigo (V/P): ");
            scanf(" %c", &cod);
            printf("Valor: ");
            scanf("%f", &valor);

            if (cod == 'v' || cod == 'V') {
                totalV += valor;
            } else if (cod == 'p' || cod == 'P') {
                totalP += valor;
            }
        }

        totalGeral = totalV + totalP;

        printf("\nRESULTADOS:\n");
        printf("-------------------------------\n");
        printf("Total a Vista: R$ %.2f\n", totalV);
        printf("Total a Prazo: R$ %.2f\n", totalP);
        printf("Total Geral:   R$ %.2f\n", totalGeral);
        printf("1a Parcela (Prazo): R$ %.2f\n", totalP / 3);
        printf("-------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}