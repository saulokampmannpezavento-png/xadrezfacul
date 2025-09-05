#include <stdio.h>

// =====================
// Funções Recursivas
// =====================

// TORRE: 5 casas para a direita
void moverTorre(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverTorre(casas - 1);
}

// RAINHA: 8 casas para a esquerda
void moverRainha(int casas) {
    if (casas <= 0) return;
    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// BISPO: 5 casas para cima e direita (com recursão + loops aninhados)
void moverBispoRecursivo(int casas) {
    if (casas <= 0) return;
    for (int i = 0; i < 1; i++) { // Movimento vertical (loop externo)
        for (int j = 0; j < 1; j++) { // Movimento horizontal (loop interno)
            printf("Cima Direita\n");
        }
    }
    moverBispoRecursivo(casas - 1);
}

// =====================
// Movimento do Cavalo com loops complexos
// =====================

void moverCavaloL(int movimentos) {
    int direcaoVertical = 0;
    int direcaoHorizontal = 0;
    int passo = 0;

    for (int i = 0; i < movimentos; i++) {
        printf("\nMovimento do CAVALO (%d):\n", i + 1);
        for (int v = 0; v < 3; v++) {
            if (v == 2) break; // Para garantir apenas 2 movimentos verticais
            printf("Cima\n");
            direcaoVertical++;
        }

        int h = 0;
        while (h < 2) {
            h++;
            if (h != 1) continue; // Só permite 1 movimento horizontal
            printf("Direita\n");
            direcaoHorizontal++;
        }

        printf("// Total: %d verticais e %d horizontais\n", direcaoVertical, direcaoHorizontal);
        direcaoVertical = 0;
        direcaoHorizontal = 0;
    }
}

int main() {
    // Quantidade de casas
    int casasTorre = 5;
    int casasRainha = 8;
    int casasBispo = 5;
    int movimentosCavalo = 1;

    // =====================
    // TORRE - Recursiva
    // =====================
    printf("Movimento da TORRE (5 casas para a direita):\n");
    moverTorre(casasTorre);

    // =====================
    // BISPO - Recursiva + loops aninhados
    // =====================
    printf("\nMovimento do BISPO (5 casas na diagonal Cima Direita):\n");
    moverBispoRecursivo(casasBispo);

    // =====================
    // RAINHA - Recursiva
    // =====================
    printf("\nMovimento da RAINHA (8 casas para a esquerda):\n");
    moverRainha(casasRainha);

    // =====================
    // CAVALO - Loops aninhados complexos
    // =====================
    printf("\nMovimento do CAVALO (2 casas para cima e 1 para a direita):\n");
    moverCavaloL(movimentosCavalo);

    return 0;
}
