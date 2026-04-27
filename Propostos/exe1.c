#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Organizador de Grupos ===\n");

        int vet[4];
        int aux;

        for (int i = 1; i <= 5; i++) {
            printf("\n--- Grupo %d ---\n", i);
            
            for (int j = 0; j < 4; j++) {
                printf("Digite o valor %d: ", j + 1);
                scanf("%d", &vet[j]);
            }

            printf("\nOrdem lida: ");
            for (int j = 0; j < 4; j++) {
                printf("%d ", vet[j]);
            }

            for (int j = 0; j < 3; j++) {
                for (int k = j + 1; k < 4; k++) {
                    if (vet[j] > vet[k]) {
                        aux = vet[j];
                        vet[j] = vet[k];
                        vet[k] = aux;
                    }
                }
            }

            printf("\nCrescente: ");
            for (int j = 0; j < 4; j++) {
                printf("%d ", vet[j]);
            }

            printf("\nDecrescente: ");
            for (int j = 3; j >= 0; j--) {
                printf("%d ", vet[j]);
            }
            printf("\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}