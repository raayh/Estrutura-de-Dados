#include <stdio.h>

int main() {
    int musicas[] = {120, 150, 80, 200, 300, 250};
    int n = 6;
    int maiorSoma = 0;

    printf("--- Atividade 2: Popularidade de Músicas ---\n");

    for (int i = 0; i < n - 1; i++) {
        int somaAtual = musicas[i] + musicas[i+1];
        if (somaAtual > maiorSoma) {
            maiorSoma = somaAtual;
        }
    }

    printf("A maior soma de reproduções consecutivas é: %d\n", maiorSoma);

    return 0;
}
