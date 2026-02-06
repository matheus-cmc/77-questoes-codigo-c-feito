#include <stdio.h>
#include <stdio.h>
#include<stdio.h>
#include<stdlib.h>
#include <locale.h>
#define NUM_D 10


void contarDigitos(unsigned int n, int contagem[]) {
    for (int i = 0; i < NUM_D; i++) {
        contagem[i] = 0;
    }
    
    while (n > 0) {
        int digito = n % 10;
        contagem[digito]++;
        n /= 10;
    }
}


int saoPermutacoes(int contagem1[], int contagem2[]) {
    for (int i = 0; i < NUM_D; i++) {
        if (contagem1[i] != contagem2[i]) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
	
	
	setlocale(LC_ALL,"Portuguese");
	
    unsigned int n1, n2;
    int contagem1[NUM_D], contagem2[NUM_D];

    printf("Informe o primeiro número: ");
    scanf("%u", &n1);

    printf("Informe o segundo número: ");
    scanf("%u", &n2);

    contarDigitos(n1, contagem1);
    contarDigitos(n2, contagem2);

    if (saoPermutacoes(contagem1, contagem2)) {
        printf("%u é uma permutação de %u\n", n1, n2);
    } else {
        printf("%u não é uma permutação de %u\n", n1, n2);
    }

    return 0;
}

