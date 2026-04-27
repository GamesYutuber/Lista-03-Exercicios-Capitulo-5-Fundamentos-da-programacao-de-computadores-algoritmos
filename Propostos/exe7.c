#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Analise de Dados Fisicos ===\n");

        int idade, qtd_50 = 0, qtd_10_20 = 0, qtd_peso_40 = 0;
        float altura, peso, soma_alt_10_20 = 0;

        for (int i = 1; i <= 5; i++) {
            printf("\n--- Pessoa %d ---\n", i);
            printf("Idade: ");
            scanf("%d", &idade);
            printf("Altura (m): ");
            scanf("%f", &altura);
            printf("Peso (kg): ");
            scanf("%f", &peso);

            if (idade > 50) {
                qtd_50++;
            }

            if (idade >= 10 && idade <= 20) {
                soma_alt_10_20 += altura;
                qtd_10_20++;
            }

            if (peso < 40) {
                qtd_peso_40++;
            }
        }

        printf("\nRESULTADOS:\n");
        printf("----------------------------------------\n");
        printf("Pessoas com mais de 50 anos: %d\n", qtd_50);

        if (qtd_10_20 > 0) {
            printf("Media alturas (10-20 anos): %.2fm\n", soma_alt_10_20 / qtd_10_20);
        } else {
            printf("Media alturas (10-20 anos): Nenhuma pessoa nesta faixa\n");
        }

        printf("%% Pessoas com peso < 40kg: %.2f%%\n", (qtd_peso_40 / 5.0) * 100);
        printf("----------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}