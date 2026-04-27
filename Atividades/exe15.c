#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    char resposta;

    do {
        system("cls");

        printf("=== Sistema de Custos e Estocagem - 12 Produtos ===\n\n");

        float preco_uni, custo_estocagem, imposto, preco_final;
        float soma_adicionais = 0, total_impostos = 0;
        float maior_preco, menor_preco;
        int barato = 0, normal = 0, caro = 0;
        char refri, categoria;

        for (int i = 1; i <= 12; i++) {
            printf("--- Produto %d ---\n", i);
            printf("Preco Unitario: ");
            scanf("%f", &preco_uni);
            
            do {
                printf("Refrigeracao (S/N): ");
                scanf(" %c", &refri);
                refri = toupper(refri);
            } while (refri != 'S' && refri != 'N');

            do {
                printf("Categoria (A-Alim / L-Limp / V-Vest): ");
                scanf(" %c", &categoria);
                categoria = toupper(categoria);
            } while (categoria != 'A' && categoria != 'L' && categoria != 'V');


            if (preco_uni <= 20) {
                if (categoria == 'A') custo_estocagem = 2.00;
                else if (categoria == 'L') custo_estocagem = 3.00;
                else custo_estocagem = 4.00;
            } 
            else if (preco_uni > 20 && preco_uni <= 50) {
                if (refri == 'S') custo_estocagem = 6.00;
                else custo_estocagem = 0.00;
            } 
            else { // maior que 50
                if (refri == 'S') {
                    if (categoria == 'A') custo_estocagem = 5.00;
                    else if (categoria == 'L') custo_estocagem = 2.00;
                    else custo_estocagem = 4.00;
                } else {
                    if (categoria == 'L') custo_estocagem = 1.00;
                    else custo_estocagem = 0.00;
                }
            }

            if (categoria == 'A' && refri == 'S') imposto = preco_uni * 0.04;
            else imposto = preco_uni * 0.02;

            preco_final = preco_uni + custo_estocagem + imposto;

            printf("Preco Final: R$ %.2f | Classificacao: ", preco_final);
            if (preco_final <= 20.00) {
                printf("Barato\n");
                barato++;
            } else if (preco_final > 20.00 && preco_final <= 100.00) {
                printf("Normal\n");
                normal++;
            } else {
                printf("Caro\n");
                caro++;
            }

            soma_adicionais += (custo_estocagem + imposto);
            total_impostos += imposto;

            if (i == 1 || preco_final > maior_preco) maior_preco = preco_final;
            if (i == 1 || preco_final < menor_preco) menor_preco = preco_final;

            printf("---------------------------\n");
        }

        printf("\n=== RELATORIO GERAL (12 PRODUTOS) ===\n");
        printf("Media dos valores adicionais: R$ %.2f\n", soma_adicionais / 12);
        printf("Maior preco final: R$ %.2f\n", maior_preco);
        printf("Menor preco final: R$ %.2f\n", menor_preco);
        printf("Total de impostos: R$ %.2f\n", total_impostos);
        printf("\nQuantidades por classificacao:\n");
        printf("- Barato: %d\n", barato);
        printf("- Normal: %d\n", normal);
        printf("- Caro:   %d\n", caro);
        printf("======================================\n");

        printf("\nDeseja reiniciar o sistema? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}