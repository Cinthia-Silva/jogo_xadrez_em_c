#include <stdio.h>

int main() {

    int torre = 5, bispo = 5, rainha = 8, cavalo = 1;
    int contBispo = 0, contRainha = 0, contCavalo = 0;

    for (int contTorre = 0; contTorre < torre; contTorre++) {
        printf("Direita\n");
    }

    while(contBispo < bispo) {
        printf("Cima, Direita\n");
        contBispo++;
    }

    do {
        printf("Esquerda\n");
        contRainha++;
    } while (contRainha < rainha);

    for (contCavalo; contCavalo < cavalo; contCavalo++) {

        int passosBaixo = 0;
        printf("Baixo");
        passosBaixo++;

        while (passosBaixo < 2) {
            printf(", Baixo");
            passosBaixo++;
        }
        printf(", Esquerda\n");
    }

    return 0;
}