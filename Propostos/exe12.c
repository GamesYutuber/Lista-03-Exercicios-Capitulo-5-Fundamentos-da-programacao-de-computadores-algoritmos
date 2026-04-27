#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Contador de Numeros Primos ===\n");

        int num, qtdPrimos = 0, div;

        for (int i = 1; i <= 10; i++) {
            printf("Digite o %d o numero: ", i);
            scanf("%d", &num);

            div = 0;
            if (num > 1) {
                for (int j = 1; j <= num; j++) {
                    if (num % j == 0) {
                        div++;
                    }
                }
                
                if (div == 2) {
                    qtdPrimos++;
                }
            }
        }

        printf("\n-------------------------------\n");
        printf("Quantidade de primos: %d\n", qtdPrimos);
        printf("-------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}