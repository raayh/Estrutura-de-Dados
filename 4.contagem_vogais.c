#include <stdio.h>

int main() {
    char s[51] = "ola, mundo"; 
    int vogais = 0;
    int consoantes = 0;

    printf("--- Atividade 4: Contagem de Vogais e Consoantes ---\n");
    printf("Texto analisado: %s\n", s);

    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\nConsoantes: %d\n", vogais, consoantes);

    return 0;
}
