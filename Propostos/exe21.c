#include <Windows.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta_repetir;

    do {
        system("cls");

        int voto;
        int cand1 = 0, cand2 = 0, cand3 = 0, cand4 = 0;
        int nulos = 0, brancos = 0, total_votos = 0;

        printf("=== Sistema de Urna Eletronica ===\n");
        printf("1, 2, 3, 4 - Candidatos\n");
        printf("5 - Voto Nulo\n");
        printf("6 - Voto em Branco\n");
        printf("0 - Encerrar votacao\n");
        printf("----------------------------------\n");

        while (1) {
            printf("Digite o codigo do voto: ");
            scanf("%d", &voto);

            if (voto == 0) break;

            switch (voto) {
                case 1:
                    cand1++;
                    total_votos++;
                    break;
                case 2:
                    cand2++;
                    total_votos++;
                    break;
                case 3:
                    cand3++;
                    total_votos++;
                    break;
                case 4:
                    cand4++;
                    total_votos++;
                    break;
                case 5:
                    nulos++;
                    total_votos++;
                    break;
                case 6:
                    brancos++;
                    total_votos++;
                    break;
                default:
                    printf("Codigo invalido! Voto nao computado.\n");
                    break;
            }
        }

        printf("\n=== RESULTADO DA ELEICAO ===\n");
        printf("Candidato 1: %d votos\n", cand1);
        printf("Candidato 2: %d votos\n", cand2);
        printf("Candidato 3: %d votos\n", cand3);
        printf("Candidato 4: %d votos\n", cand4);
        printf("Votos Nulos: %d\n", nulos);
        printf("Votos em Branco: %d\n", brancos);
        printf("----------------------------------\n");

        if (total_votos > 0) {
            float perc_nulos = ((float)nulos / total_votos) * 100;
            float perc_brancos = ((float)brancos / total_votos) * 100;
            
            printf("Total de votos computados: %d\n", total_votos);
            printf("Porcentagem de votos nulos: %.2f%%\n", perc_nulos);
            printf("Porcentagem de votos em branco: %.2f%%\n", perc_brancos);
        } else {
            printf("Nenhum voto foi registrado.\n");
        }
        printf("----------------------------------\n");

        printf("\nDeseja reiniciar a votacao? (s/n): ");
        scanf(" %c", &resposta_repetir);

    } while (resposta_repetir == 's' || resposta_repetir == 'S');

    return 0;
}