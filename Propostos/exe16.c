#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de Media de Idades ===\n");
        printf("(Digite 0 para finalizar)\n\n");

        int idade, soma = 0, qtd = 0;

        do {
            printf("Digite uma idade: ");
            scanf("%d", &idade);

            if (idade > 0) {
                soma += idade;
                qtd++;
            } else if (idade < 0) {
                printf("Idade invalida! Digite apenas numeros positivos.\n");
            }

        } while (idade != 0);

        printf("\n-------------------------------\n");
        if (qtd > 0) {
            printf("Total de idades: %d\n", qtd);
            printf("Media das idades: %.1f anos\n", (float)soma / qtd);
        } else {
            printf("Nenhuma idade valida foi digitada.\n");
        }
        printf("-------------------------------\n");

        printf("\nDeseja repetir o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}