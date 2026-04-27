#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Simulador de Parcelamento de Divida ===\n\n");

        float divida_inicial, juros, valor_total, valor_parcela;
        int parcelas, perc_juros;

        printf("Digite o valor da divida: ");
        scanf("%f", &divida_inicial);

        printf("\nVALOR DIVIDA\t| JUROS\t| PARCELAS\t| VALOR PARCELA\n");
        printf("----------------------------------------------------------------\n");


        for (int i = 0; i < 5; i++) {
            

            if (i == 0) {
                parcelas = 1;
                perc_juros = 0;
            } else {
                parcelas = i * 3;
                perc_juros = 10 + (i - 1) * 5;
            }


            juros = divida_inicial * (perc_juros / 100.0);
            valor_total = divida_inicial + juros;
            valor_parcela = valor_total / parcelas;


            printf("R$ %.2f\t| R$ %.2f\t| %d\t\t| R$ %.2f\n", 
                    valor_total, juros, parcelas, valor_parcela);
        }

        printf("----------------------------------------------------------------\n");
        printf("\nDeseja simular outro valor? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}