#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    char resp;

    do {
        system("cls");

        printf("=== Investimentos ===\n");

        int cod, tipo;
        float val, rend;
        float tot_inv = 0, tot_juros = 0;

        while (1) {

            printf("\nCodigo do cliente (<=0 sai): ");
            scanf("%d", &cod);

            if (cod <= 0) break;

            printf("Tipo (1-3): ");
            scanf("%d", &tipo);

            printf("Valor investido: ");
            scanf("%f", &val);

            if (tipo == 1) rend = val * 0.015;
            else if (tipo == 2) rend = val * 0.02;
            else if (tipo == 3) rend = val * 0.04;
            else {
                printf("Tipo invalido!\n");
                continue;
            }

            printf("Rendimento mensal: %.2f\n", rend);

            tot_inv += val;
            tot_juros += rend;
        }

        printf("\nTotal investido: %.2f\n", tot_inv);
        printf("Total de juros: %.2f\n", tot_juros);

        printf("\nRepetir? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'S');

    return 0;
}