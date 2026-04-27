#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Gerador de Serie ===\n\n");

        int n_termos;
        long t1 = 2, t2 = 7, t3 = 3;

        printf("Digite o numero de termos: ");
        scanf("%d", &n_termos);

        if (n_termos <= 0) {
            printf("Quantidade invalida!\n");
        } else {
            printf("\nSERIE GERADA:\n");

            for (int i = 1; i <= n_termos; i++) {
                if (i % 3 == 1) {
                    printf("%ld", t1);
                    if (i < n_termos) printf(", ");
                    t1 *= 2;
                } 
                else if (i % 3 == 2) {
                    printf("%ld", t2);
                    if (i < n_termos) printf(", ");
                    t2 *= 3;
                } 
                else {
                    printf("%ld", t3);
                    if (i < n_termos) printf(", ");
                    t3 *= 4;
                }
            }
            printf("\n------------------------------\n");
        }

        printf("\nDeseja repetir com outro valor? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}