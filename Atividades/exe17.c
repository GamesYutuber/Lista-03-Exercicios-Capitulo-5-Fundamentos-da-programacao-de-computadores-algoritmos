#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Comparativo de Investimentos: Carlos vs Joao ===\n\n");

        float sal_carlos, sal_joao;
        int meses = 0;

        printf("Digite o salario de Carlos: ");
        scanf("%f", &sal_carlos);

        sal_joao = sal_carlos / 3;

        printf("\nValores Iniciais:\n");
        printf("Carlos: R$ %.2f (Poupanca 2%% a.m.)\n", sal_carlos);
        printf("Joao:   R$ %.2f (Renda Fixa 5%% a.m.)\n", sal_joao);
        printf("--------------------------------------------\n");


        while (sal_joao < sal_carlos) {
            sal_carlos += sal_carlos * 0.02;
            sal_joao += sal_joao * 0.05;   
            meses++;
        }

        printf("RESULTADO:\n");
        printf("Quantidade de meses: %d\n", meses);
        printf("Valor final Carlos: R$ %.2f\n", sal_carlos);
        printf("Valor final Joao:   R$ %.2f\n", sal_joao);
        printf("--------------------------------------------\n");

        printf("\nDeseja simular com outro valor? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}