#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Sistema de Acoes - Bolsa de Valores ===\n");
        printf("(Digite 'F' no tipo da acao para finalizar)\n\n");

        char tipo;
        float p_compra, p_venda, lucro_acao, lucro_total = 0;
        int qtd_sup_1000 = 0, qtd_inf_200 = 0;

        while (1) {
            printf("Tipo da acao (letra): ");
            scanf(" %c", &tipo);

            if (tipo == 'f' || tipo == 'F') break;

            printf("Preco de compra: ");
            scanf("%f", &p_compra);
            printf("Preco de venda: ");
            scanf("%f", &p_venda);

            lucro_acao = p_venda - p_compra;
            lucro_total += lucro_acao;

            if (lucro_acao > 1000.00) {
                qtd_sup_1000++;
            } else if (lucro_acao < 200.00) {
                qtd_inf_200++;
            }

            printf("Lucro desta acao: R$ %.2f\n\n", lucro_acao);
        }

        printf("\nRELATORIO FINAL:\n");
        printf("--------------------------------------------\n");
        printf("Acoes com lucro > R$ 1.000,00: %d\n", qtd_sup_1000);
        printf("Acoes com lucro < R$ 200,00:   %d\n", qtd_inf_200);
        printf("Lucro total da empresa:      R$ %.2f\n", lucro_total);
        printf("--------------------------------------------\n");

        printf("\nDeseja repetir o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}