#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Soma de Pares e Primos ===\n");

        int num, somaPares = 0, somaPrimos = 0;

        for (int i = 1; i <= 10; i++) {
            printf("Digite o %d numero: ", i);
            scanf("%d", &num);

            if (num % 2 == 0) {
                somaPares += num;
            }

            int divisores = 0;
            if (num > 1) {
                for (int j = 1; j <= num; j++) {
                    if (num % j == 0) {
                        divisores++;
                    }
                }
                if (divisores == 2) {
                    somaPrimos += num;
                }
            }
        }

        printf("\nRESULTADOS:\n");
        printf("-------------------------------\n");
        printf("Soma dos pares: %d\n", somaPares);
        printf("Soma dos primos: %d\n", somaPrimos);
        printf("-------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}