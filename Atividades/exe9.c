#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Controle de Notas - 6 Alunos ===\n\n");

        float n1, n2, media, soma_classe = 0;
        int aprovados = 0, exame = 0, reprovados = 0;

        for (int i = 1; i <= 6; i++) {
            printf("--- Aluno %d ---\n", i);
            printf("Digite a 1a nota: ");
            scanf("%f", &n1);
            printf("Digite a 2a nota: ");
            scanf("%f", &n2);

            media = (n1 + n2) / 2;
            soma_classe += media;

            printf("Media: %.2f | Situacao: ", media);

            if (media < 3.0) {
                printf("Reprovado\n");
                reprovados++;
            } else if (media >= 3.0 && media < 7.0) {
                printf("Exame\n");
                exame++;
            } else {
                printf("Aprovado\n");
                aprovados++;
            }
            printf("----------------\n\n");
        }

        printf("=== RELATORIO DA CLASSE ===\n");
        printf("Total Aprovados:  %d\n", aprovados);
        printf("Total em Exame:   %d\n", exame);
        printf("Total Reprovados: %d\n", reprovados);
        printf("Media da Classe:  %.2f\n", soma_classe / 6);
        printf("---------------------------\n");

        printf("\nDeseja repetir o programa? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}