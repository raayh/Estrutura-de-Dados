#include <stdio.h>

int main() {
    int valores[] = {10, 20, 35, 50, 75};
    int n = 5; 
    int valorFinal = 55;
    int encontrado = 0;

    printf("--- Atividade 1: Produtos Complementares ---\n");
    printf("\nProcurando produtos que somam %d...\n", valorFinal);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (valores[i] + valores[j] == valorFinal) {
                printf("Encontrado: Índices [%d e %d] (Valores: %d + %d)\n", i, j, valores[i], products[j]);
                encontrado = 1;
                break; 
            }
        }
        if (encontrado) break;
    }

    if (!encontrado) {
        printf("Nenhuma combinação encontrada para o valor %d.\n", valorFinal);
    }

    return 0;
}
