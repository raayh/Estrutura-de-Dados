#include <stdio.h>

int main() {
    int notasA[] = {8, 7, 9};
    int notasB[] = {6, 7, 10};
    int pontosA = 0;
    int pontosB = 0;

    printf("--- Atividade 3: Avaliação de Desempenho ---\n");

    for (int i = 0; i < 3; i++) {
        if (notasA[i] > notasB[i]) {
            pontosA++;
        } else if (notasB[i] > notasA[i]) {
            pontosB++;
        }
    }

    printf("Resultado Final:\n");
    printf("Funcionário A: %d ponto(s)\n", pontosA);
    printf("Funcionário B: %d ponto(s)\n", pontosB);

    return 0;
}
