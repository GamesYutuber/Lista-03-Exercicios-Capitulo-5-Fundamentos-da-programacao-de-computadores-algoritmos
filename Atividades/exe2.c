#include <Windows.h>
#include <stdlib.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora ===\n");

        float E = 1.0, N, fat = 1.0;

        printf("Qual o valor de N?\n");
        scanf("%f", &N);

        for (int i = 1; i <= N; i++) {
            fat *= i; 
            E += 1.0 / fat;  
        }

        printf("O valor de E e: %2.f\n", E);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}