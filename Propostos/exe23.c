#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    int op;
    char resp;

    do {
        system("cls");

        printf("=== MENU ===\n");
        printf("1. Novo salario\n");
        printf("2. Ferias\n");
        printf("3. Decimo terceiro\n");
        printf("4. Sair\n");

        printf("\nOpcao: ");
        scanf("%d", &op);

        if (op == 1) {

            float sal, novo;

            printf("Salario: ");
            scanf("%f", &sal);

            if (sal <= 210) novo = sal * 1.15;
            else if (sal <= 600) novo = sal * 1.10;
            else novo = sal * 1.05;

            printf("Novo salario: %.2f\n", novo);

        } else if (op == 2) {

            float sal, fer;

            printf("Salario: ");
            scanf("%f", &sal);

            fer = sal + (sal / 3);

            printf("Ferias: %.2f\n", fer);

        } else if (op == 3) {

            float sal, dec;
            int meses;

            printf("Salario: ");
            scanf("%f", &sal);

            printf("Meses trabalhados (max 12): ");
            scanf("%d", &meses);

            dec = sal * meses / 12.0;

            printf("Decimo terceiro: %.2f\n", dec);

        } else if (op == 4) {

            printf("Saindo...\n");

        } else {

            printf("Opcao invalida!\n");
        }

        if (op != 4) {
            printf("\nContinuar? (s/n): ");
            scanf(" %c", &resp);
        }

    } while (op != 4 && (resp == 's' || resp == 'S'));

    return 0;
}