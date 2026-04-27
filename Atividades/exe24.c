#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    float salario, resultado;

    do {
        system("cls");

        printf("=== MENU DE OPCOES ===\n");
        printf("1. Imposto\n");
        printf("2. Novo Salario\n");
        printf("3. Classificacao\n");
        printf("4. Finalizar o programa\n");
        printf("----------------------\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        if (opcao < 1 || opcao > 4) {
            printf("\nOpcao Invalida! Tente novamente.\n");
            Sleep(1500); 
            continue;
        }

        if (opcao == 4) break; 

        printf("\nDigite o salario do funcionario: R$ ");
        scanf("%f", &salario);

        switch (opcao) {
            case 1:
                if (salario < 500.00) resultado = salario * 0.05;
                else if (salario <= 850.00) resultado = salario * 0.10;
                else resultado = salario * 0.15;
                
                printf("\nValor do Imposto: R$ %.2f\n", resultado);
                break;

            case 2:
                if (salario > 1500.00) resultado = salario + 25.00;
                else if (salario >= 750.00) resultado = salario + 50.00;
                else if (salario >= 450.00) resultado = salario + 75.00;
                else resultado = salario + 100.00;

                printf("\nNovo Salario: R$ %.2f\n", resultado);
                break;

            case 3:
                printf("\nClassificacao: ");
                if (salario <= 700.00) printf("Mal remunerado\n");
                else printf("Bem remunerado\n");
                break;
        }

        printf("\nPressione qualquer tecla para voltar ao menu...");
        fflush(stdin); // Limpa o buffer
        getchar(); // Espera um input para continuar

    } while (opcao != 4);

    printf("\nPrograma finalizado. Ate logo!\n");

    return 0;
}