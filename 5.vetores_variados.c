#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void parte1() {
    int v[] = {1, 2, 3, 4, 5};
    printf("1. De trás para frente: ");
    for (int i = 4; i >= 0; i--) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

void parte2() {
    srand(time(NULL));
    int v[10];
    printf("2a. Acima de 5: ");
    for (int i = 0; i < 10; i++) {
        v[i] = rand() % 10;
        if (v[i] > 5) printf("%d ", v[i]);
    }
    
    char nome[] = "caparroz";
    printf("\n2b. Letras alternadas: ");
    for (int i = 0; nome[i] != '\0'; i += 2) {
        printf("%c", nome[i]);
    }
    printf("\n");
}

void parte3() {
    int idades[] = {15, 20, 33, 40, 51};
    printf("3. Ímpares: ");
    for (int i = 0; i < 5; i++) {
        if (idades[i] % 2 != 0) printf("%d ", idades[i]);
    }
    printf("\n");
}

int main() {
    printf("--- Atividade 5: Vetores Variados ---\n");
    parte1();
    parte2();
    parte3();
    return 0;
}
