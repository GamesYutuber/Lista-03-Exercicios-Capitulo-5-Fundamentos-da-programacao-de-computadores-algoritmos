#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Media de Altura (Pessoas com mais de 50 anos) ===\n");
        printf("(Digite uma idade <= 0 para encerrar)\n\n");

        int idade, contador_50 = 0;
        float altura, soma_alturas_50 = 0;

        while (1) {
            printf("Digite a idade: ");
            scanf("%d", &idade);

            if (idade <= 0) {
                break;
            }

            printf("Digite a altura (m): ");
            scanf("%f", &altura);

            if (idade > 50) {
                soma_alturas_50 += altura;
                contador_50++;
            }
            
            printf("\n");
        }

        printf("\n--------------------------------------------------\n");
        if (contador_50 > 0) {
            float media = soma_alturas_50 / contador_50;
            printf("Quantidade de pessoas com mais de 50 anos: %d\n", contador_50);
            printf("Media das alturas desse grupo: %.2f m\n", media);
        } else {
            printf("Nenhuma pessoa com mais de 50 anos foi registrada.\n");
        }
        printf("--------------------------------------------------\n");

        printf("\nDeseja reiniciar o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}