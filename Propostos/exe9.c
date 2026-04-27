#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Analise de Dados Fisicos (10 Pessoas) ===\n");

        int idade, qtd_peso90_alt150 = 0, qtd_total_h190 = 0, qtd_10_30_h190 = 0;
        float peso, altura, soma_idades = 0;

        for (int i = 1; i <= 10; i++) {
            printf("\n--- Pessoa %d ---\n", i);
            printf("Idade: ");
            scanf("%d", &idade);
            printf("Peso (kg): ");
            scanf("%f", &peso);
            printf("Altura (m): ");
            scanf("%f", &altura);

            soma_idades += idade;

            if (peso > 90 && altura < 1.50) {
                qtd_peso90_alt150++;
            }

            if (altura > 1.90) {
                qtd_total_h190++;
                if (idade >= 10 && idade <= 30) {
                    qtd_10_30_h190++;
                }
            }
        }

        printf("\nRESULTADOS:\n");
        printf("--------------------------------------------------\n");
        printf("Media das idades: %.1f anos\n", soma_idades / 10);
        printf("Peso > 90kg e Altura < 1.50m: %d\n", qtd_peso90_alt150);

        if (qtd_total_h190 > 0) {
            float porcentagem = ((float)qtd_10_30_h190 / qtd_total_h190) * 100;
            printf("%% de 10-30 anos entre pessoas > 1.90m: %.2f%%\n", porcentagem);
        } else {
            printf("%% de 10-30 anos entre pessoas > 1.90m: Ninguem acima de 1.90m\n");
        }
        printf("--------------------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}