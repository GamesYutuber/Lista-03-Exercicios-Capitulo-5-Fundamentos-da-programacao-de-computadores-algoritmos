#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Sistema de Faturamento de Energia ===\n");
        printf("(Digite 0 nos quilowatts para encerrar)\n\n");

        float sal_min, qts_gasta, valor_kw, valor_gasto, conta_final;
        float faturamento_geral = 0;
        int tipo, cont_faixa = 0;

        printf("Digite o valor do salario minimo: ");
        scanf("%f", &sal_min);

        valor_kw = sal_min / 8;
        printf("Valor de cada kW: R$ %.2f\n", valor_kw);
        printf("------------------------------------------\n");

        printf("\nQuantidade de quilowatts gasta (ou 0 para sair): ");
        scanf("%f", &qts_gasta);

        while (qts_gasta != 0) {
            do {
                printf("Tipo de consumidor (1-Resid / 2-Comerc / 3-Indus): ");
                scanf("%d", &tipo);
            } while (tipo < 1 || tipo > 3);

            valor_gasto = qts_gasta * valor_kw;

            if (tipo == 1) {
                conta_final = valor_gasto + (valor_gasto * 0.05);
            } else if (tipo == 2) {
                conta_final = valor_gasto + (valor_gasto * 0.10);
            } else {
                conta_final = valor_gasto + (valor_gasto * 0.15);
            }

            printf("Valor a ser pago: R$ %.2f\n", conta_final);
            printf("------------------------------------------\n");

            faturamento_geral += conta_final;

            if (conta_final >= 500.00 && conta_final <= 1000.00) {
                cont_faixa++;
            }

            printf("Proxima quantidade de kW (ou 0): ");
            scanf("%f", &qts_gasta);
        }

        printf("\n=== RELATORIO DE FATURAMENTO ===\n");
        printf("Faturamento geral da empresa: R$ %.2f\n", faturamento_geral);
        printf("Consumidores entre R$ 500 e R$ 1000: %d\n", cont_faixa);
        printf("==================================\n");

        printf("\nDeseja reiniciar o sistema? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}