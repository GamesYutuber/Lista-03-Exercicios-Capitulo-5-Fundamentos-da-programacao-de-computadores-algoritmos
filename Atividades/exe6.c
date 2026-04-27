#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;
    const float SALARIO_MIN = 450.00;

    do {
        system("cls");

        printf("=== Sistema de Folha de Pagamento ===\n\n");

        int cod, horas;
        char turno, categoria;
        float valor_hora, sal_inicial, auxilio, sal_final;

        for (int i = 1; i <= 10; i++) {
            printf("--- Funcionario %d ---\n", i);
            
            printf("Codigo: ");
            scanf("%d", &cod);
            
            printf("Horas trabalhadas: ");
            scanf("%d", &horas);

            do {
                printf("Turno (M/V/N): ");
                scanf(" %c", &turno);
                turno = toupper(turno);
                if (turno != 'M' && turno != 'V' && turno != 'N') {
                    printf("Turno invalido! Tente novamente.\n");
                }
            } while (turno != 'M' && turno != 'V' && turno != 'N');

            do {
                printf("Categoria (G/O): ");
                scanf(" %c", &categoria);
                categoria = toupper(categoria); 
                if (categoria != 'G' && categoria != 'O') {
                    printf("Categoria invalida! Tente novamente.\n");
                }
            } while (categoria != 'G' && categoria != 'O');


            if (categoria == 'G') {
                if (turno == 'N') valor_hora = SALARIO_MIN * 0.18;
                else valor_hora = SALARIO_MIN * 0.15;
            } else { 
                if (turno == 'N') valor_hora = SALARIO_MIN * 0.13;
                else valor_hora = SALARIO_MIN * 0.10;
            }

            sal_inicial = horas * valor_hora;

            if (sal_inicial <= 300.00) {
                auxilio = sal_inicial * 0.20;
            } else if (sal_inicial > 300.00 && sal_inicial <= 600.00) {
                auxilio = sal_inicial * 0.15;
            } else {
                auxilio = sal_inicial * 0.05;
            }

            sal_final = sal_inicial + auxilio;

            printf("\nRESULTADO DO FUNCIONARIO %d:\n", cod);
            printf("Hrs Trab\t| Val Hr\t| Sal Inicial\t| Auxilio\t| Sal Final\n");
            printf("%d\t\t| R$%.2f\t| R$%.2f\t| R$%.2f\t| R$%.2f\n", horas, valor_hora, sal_inicial, auxilio, sal_final);
            printf("--------------------------------------------------------------------------\n\n");
        }

        printf("Deseja repetir o processamento de 10 funcionarios? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}