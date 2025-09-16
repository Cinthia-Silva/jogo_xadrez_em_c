#include <stdio.h>

int main() {

    int torre = 5, bispo = 5, rainha = 8;
    int contBispo = 0, contRainha = 0;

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

    return 0;
}