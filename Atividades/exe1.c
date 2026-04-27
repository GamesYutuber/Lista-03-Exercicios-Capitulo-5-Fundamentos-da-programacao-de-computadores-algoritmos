#include <stdio.h>
#include <stdlib.h>
#include <Windows.h>

int main() {
    char resposta;

    do {
        system("cls");
        printf("=== Calculadora de sal ===\n");

        int anoat;
        double sal = 1000.0;
        double perc = 0.015;

        printf("Digite o ano atual: ");
        scanf("%d", &anoat);

        if (anoat < 2005) {
            printf("Funcionario nao contratado.\n");
        } else if (anoat == 2005) {
            printf("sal em 2005: R$ %.2f\n", sal);
        } else {
            sal += sal * perc;

            for (int i = 2007; i <= anoat; i++) {
                perc *= 2; 
                sal += sal * perc;
            }
            printf("sal em %d: R$ %.2f\n", anoat, sal);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}