#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Pesquisa de Opiniao Cinema ===\n");

        int idade, opiniao;
        int soma_id_otimo = 0, qtd_otimo = 0, qtd_regular = 0, qtd_bom = 0;

        for (int i = 1; i <= 15; i++) {
            printf("\n--- Espectador %d/15 ---\n", i);
            printf("Idade: ");
            scanf("%d", &idade);
            printf("Opiniao (3-Otimo, 2-Bom, 1-Regular): ");
            scanf("%d", &opiniao);

            if (opiniao == 3) {
                soma_id_otimo += idade;
                qtd_otimo++;
            } else if (opiniao == 2) {
                qtd_bom++;
            } else if (opiniao == 1) {
                qtd_regular++;
            }
        }

        printf("\nRESULTADOS:\n");
        printf("------------------------------------------\n");
        
        if (qtd_otimo > 0) {
            printf("Media idades (Otimo): %.1f anos\n", (float)soma_id_otimo / qtd_otimo);
        } else {
            printf("Media idades (Otimo): Ninguem respondeu Otimo\n");
        }

        printf("Quantidade (Regular): %d\n", qtd_regular);
        printf("%% de respostas (Bom): %.2f%%\n", (qtd_bom / 15.0) * 100);
        printf("------------------------------------------\n");

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}