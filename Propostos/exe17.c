#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Pesquisa de Audiencia de TV ===\n");
        printf("(Digite 0 no canal para encerrar)\n\n");

        int canal, pessoas, totalGeral = 0;
        int c4 = 0, c5 = 0, c7 = 0, c12 = 0;

        do {
            printf("Numero do canal (4, 5, 7, 12): ");
            scanf("%d", &canal);

            if (canal != 0) {
                printf("Quantidade de pessoas assistindo: ");
                scanf("%d", &pessoas);

                if (canal == 4) c4 += pessoas;
                else if (canal == 5) c5 += pessoas;
                else if (canal == 7) c7 += pessoas;
                else if (canal == 12) c12 += pessoas;
                else printf("Canal invalido! Dados nao computados.\n");

                if (canal == 4 || canal == 5 || canal == 7 || canal == 12) {
                    totalGeral += pessoas;
                }
            }

        } while (canal != 0);

        printf("\nRESULTADO DA AUDIENCIA:\n");
        printf("----------------------------------\n");
        
        if (totalGeral > 0) {
            printf("Canal 4:  %.2f%%\n", (float)c4 / totalGeral * 100);
            printf("Canal 5:  %.2f%%\n", (float)c5 / totalGeral * 100);
            printf("Canal 7:  %.2f%%\n", (float)c7 / totalGeral * 100);
            printf("Canal 12: %.2f%%\n", (float)c12 / totalGeral * 100);
            printf("Total de espectadores: %d\n", totalGeral);
        } else {
            printf("Nenhum dado de audiencia registrado.\n");
        }
        printf("----------------------------------\n");

        printf("\nDeseja repetir o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}