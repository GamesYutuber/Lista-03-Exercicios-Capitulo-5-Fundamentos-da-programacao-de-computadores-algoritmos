#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Tabuadas de 1 a 10 ===\n");

        for (int i = 1; i <= 10; i++) {
            printf("\nTabuada do %d:\n", i);
            printf("-------------------\n");
            
            for (int j = 0; j <= 10; j++) {
                printf("%d x %d = %d\n", i, j, i * j);
            }
            
            printf("-------------------\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}