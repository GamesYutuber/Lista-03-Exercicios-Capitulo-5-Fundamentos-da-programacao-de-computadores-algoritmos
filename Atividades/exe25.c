#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Sistema de Importacao e Logistica ===\n");
        printf("(Digite um preco <= 0 para encerrar e ver os totais)\n\n");

        float preco_uni, imposto, transporte, seguro, preco_final;
        float total_impostos = 0;
        int origem;
        char transporte_tipo, perigosa;

        printf("Preco Unitario: ");
        scanf("%f", &preco_uni);

        while (preco_uni > 0) {
            do {
                printf("Origem (1-EUA / 2-Mexico / 3-Outros): ");
                scanf("%d", &origem);
            } while (origem < 1 || origem > 3);

            do {
                printf("Meio de Transporte (T-Terre / F-Fluvia / A-Aereo): ");
                scanf(" %c", &transporte_tipo);
                transporte_tipo = toupper(transporte_tipo);
            } while (transporte_tipo != 'T' && transporte_tipo != 'F' && transporte_tipo != 'A');

            do {
                printf("Carga Perigosa (S/N): ");
                scanf(" %c", &perigosa);
                perigosa = toupper(perigosa);
            } while (perigosa != 'S' && perigosa != 'N');

            if (preco_uni <= 100.00) imposto = preco_uni * 0.05;
            else imposto = preco_uni * 0.10;

            if (perigosa == 'S') {
                if (origem == 1) transporte = 50.00;
                else if (origem == 2) transporte = 21.00;
                else transporte = 24.00;
            } else {
                if (origem == 1) transporte = 12.00;
                else if (origem == 2) transporte = 21.00;
                else transporte = 60.00;
            }

            if (origem == 2 || transporte_tipo == 'A') seguro = preco_uni / 2;
            else seguro = 0;

            preco_final = preco_uni + imposto + transporte + seguro;
            total_impostos += imposto;

            printf("\n--- RESULTADO INDIVIDUAL ---\n");
            printf("Imposto:     R$ %.2f\n", imposto);
            printf("Transporte:  R$ %.2f\n", transporte);
            printf("Seguro:      R$ %.2f\n", seguro);
            printf("PRECO FINAL: R$ %.2f\n", preco_final);
            printf("----------------------------\n\n");

            printf("Proximo Preco Unitario (ou 0 para sair): ");
            scanf("%f", &preco_uni);
        }

        printf("\n=== RELATORIO FINAL DE IMPOSTOS ===\n");
        printf("Total acumulado de impostos: R$ %.2f\n", total_impostos);
        printf("====================================\n");

        printf("\nDeseja reiniciar o sistema? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}