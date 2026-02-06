#include <stdio.h>
#include<locale.h>
#define t 64 

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    int tabuleiro[t] = {
        1, 3, 0, 5, 4, 0, 2, 1,
        1, 0, 1, 0, 0, 1, 0, 0,
        0, 0, 0, 0, 1, 0, 6, 0,
        1, 0, 0, 1, 1, 0, 0, 1,
        0, 1, 0, 4, 0, 0, 1, 0,
        0, 0, 3, 1, 0, 0, 1, 1,
        1, 0, 6, 6, 0, 0, 1, 0,
        1, 0, 5, 0, 1, 1, 0, 6
    };

    int c[7] = {0}; 

    for (int i = 0; i < t; i++) {
        if (tabuleiro[i] >= 0 && tabuleiro[i] <= 6) {
            c[tabuleiro[i]]++;
        }
    }

    printf("A quantidade de cada tipo de peça:\n");
    printf("Ausência de peças (0): %d\n", c[0]);
    printf("Peões (1): %d\n", c[1]);
    printf("Cavalos (2): %d\n", c[2]);
    printf("Torres (3): %d\n", c[3]);
    printf("Bispos (4): %d\n", c[4]);
    printf("Reis (5): %d\n", c[5]);
    printf("Rainhas (6): %d\n", c[6]);

    return 0;
}

