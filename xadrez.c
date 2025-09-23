#include <stdio.h>

int torre = 5;
int bispo = 5;
int rainha = 8;
int cavalo = 1;

void mover_torre(int contTorre, int torre) {
    
        if (contTorre < torre) {
            printf("Direita\n");
            contTorre++;
            mover_torre(contTorre, torre);
        }
    }

void mover_bispo(int contBispo, int bispo) {
    if (contBispo < bispo) {

        for (int vertical = 0; vertical <= contBispo; vertical++) {

            for (int horizontal = 0; horizontal <= contBispo; horizontal++) {
                if (vertical == contBispo && horizontal == contBispo) {
                    printf("Cima, Direita\n");
                }
            }

        }

        mover_bispo(contBispo + 1, bispo);
    }
}


void mover_rainha(int contRainha, int rainha) {
    if (contRainha < rainha) {
        printf("Esquerda\n");
        contRainha++;
        mover_rainha(contRainha, rainha);
    }
}

void mover_cavalo(int contCavalo, int cavalo) {
    for (contCavalo; contCavalo < cavalo; contCavalo++) {

        int passosCima = 0;
        int passosDireita = 0;

        while (passosCima < 2) {
            if (passosCima == 0) {
                printf("Cima");
            } else {
                printf(", Cima");
            }
            passosCima++;
        }

        if (passosDireita < 1) {
            printf(", Direita");
            passosDireita++;
        }

        printf("\n");
    }
}

int main() {

    mover_torre(0, torre);
    printf("\n");

    mover_bispo(0, bispo);
    printf("\n");

    mover_rainha(0, rainha);
    printf("\n");

    mover_cavalo(0, cavalo);

    return 0;
    
}