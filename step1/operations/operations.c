#include <stdio.h>
#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

void afficher_cle() {
    unsigned char cle_hash[] = {
        0x24, 0x00, 0x37, 0x32, 0x27, 0x66, 0x46, 0x20, 0x36, 0x27, 0x00, 0x66, 0x26, 0x01, 0x26, 0x00
    };
    unsigned char cle_dehash[16];
    unsigned char key = 0x55;

    for (int i = 0; i < 15; i++) {
        cle_dehash[i] = cle_hash[i] ^ key;
    }
    cle_dehash[15] = '\0';

    printf("\nVoici ta clé : %s\n", cle_dehash);
}
