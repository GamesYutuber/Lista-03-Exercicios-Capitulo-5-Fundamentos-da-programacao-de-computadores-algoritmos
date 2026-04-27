#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Estatisticas do Campeonato de Futebol ===\n\n");

        int idade, menores_18 = 0, pesado_80 = 0;
        float peso, altura, soma_altura_camp = 0;
        float soma_idade_time, media_idade_time;

        for (int t = 1; t <= 5; t++) {
            soma_idade_time = 0;
            
            printf("--- TIME %d ---\n", t);

            for (int j = 1; j <= 11; j++) {
                printf("Jogador %d - Idade: ", j);
                scanf("%d", &idade);
                printf("Jogador %d - Peso: ", j);
                scanf("%f", &peso);
                printf("Jogador %d - Altura: ", j);
                scanf("%f", &altura);

                if (idade < 18) menores_18++;

                soma_idade_time += idade;

                soma_altura_camp += altura;

                if (peso > 80.0) pesado_80++;

                printf("----------\n");
            }

            media_idade_time = soma_idade_time / 11;
            printf("Media de idade do Time %d: %.2f anos\n", t, media_idade_time);
            printf("========================================\n\n");
        }

        printf("=== RELATORIO FINAL DO CAMPEONATO ===\n");
        printf("Jogadores menores de 18 anos: %d\n", menores_18);
        printf("Media de altura do campeonato: %.2f m\n", soma_altura_camp / 55);
        
        float porcentagem_peso = (float)pesado_80 / 55 * 100;
        printf("Porcentagem de jogadores com mais de 80kg: %.2f%%\n", porcentagem_peso);
        printf("--------------------------------------\n");

        printf("\nDeseja repetir o processamento? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}