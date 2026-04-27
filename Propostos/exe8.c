#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Censo de Caracteristicas Fisicas ===\n");

        int idade, qtd_50_60 = 0, qtd_h150 = 0, qtd_olhos_A = 0, qtd_ruivo_nao_azul = 0;
        float peso, altura, soma_idade_h150 = 0;
        char olhos, cabelo;

        for (int i = 1; i <= 6; i++) {
            printf("\n--- Pessoa %d ---\n", i);
            printf("Idade: ");
            scanf("%d", &idade);
            printf("Peso (kg): ");
            scanf("%f", &peso);
            printf("Altura (m): ");
            scanf("%f", &altura);
            
            printf("Cor dos olhos (A/P/V/C): ");
            scanf(" %c", &olhos);
            printf("Cor do cabelo (P/C/L/R): ");
            scanf(" %c", &cabelo);

            if (idade > 50 && peso < 60) {
                qtd_50_60++;
            }

            if (altura < 1.50) {
                soma_idade_h150 += idade;
                qtd_h150++;
            }

            if (olhos == 'a' || olhos == 'A') {
                qtd_olhos_A++;
            }

            if ((cabelo == 'r' || cabelo == 'R') && (olhos != 'a' && olhos != 'A')) {
                qtd_ruivo_nao_azul++;
            }
        }

        printf("\nRESULTADOS:\n");
        printf("--------------------------------------------------\n");
        printf("Idade > 50 e Peso < 60kg: %d\n", qtd_50_60);

        if (qtd_h150 > 0) {
            printf("Media idades (altura < 1.50m): %.1f anos\n", soma_idade_h150 / qtd_h150);
        } else {
            printf("Media idades (altura < 1.50m): Ninguem abaixo de 1.50m\n");
        }

        printf("%% Pessoas com olhos azuis: %.2f%%\n", (qtd_olhos_A / 6.0) * 100);
        printf("Pessoas ruivas sem olhos azuis: %d\n", qtd_ruivo_nao_azul);
        printf("--------------------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}