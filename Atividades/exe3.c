#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de Fatoriais ===\n");

        int N, valor;
        unsigned long long fat;

        printf("Quantos valores voce deseja digitar? ");
        scanf("%d", &N);

        if (N <= 0) {
            printf("Quantidade invalida! Digite um numero maior que 0.\n");
        } else {
            printf("\nVALOR\t| FATORIAL\n");
            printf("-------------------\n");

            for (int i = 1; i <= N; i++) {
                printf("Digite o %% do valor: ", i);
                scanf("%d", &valor);

                if (valor < 0) {
                    printf("%d\t| Nao existe!\n", valor);
                } else {
                    fat = 1;
                    for (int j = 1; j <= valor; j++) {
                        fat *= j;
                    }
                    printf("%d\t| %llu\n", valor, fat);
                }
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}