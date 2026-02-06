#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
#define LIMITE 100000


    	
    	
int s_divisores(int n) {
    int soma = 1;  
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            soma += i;
            if (i != n / i) { 
                soma += n / i;
            }
        }
    }
    return soma;
}

int main() {
	
    	setlocale(LC_ALL,"Portuguese");
    	
    int soma[LIMITE + 1] = {0};

    
    for (int i = 1; i <= LIMITE; i++) {
        soma[i] = s_divisores(i);
    }

    printf("Os pares de números amigáveis entre 1 e %d:\n", LIMITE);
    for (int i = 1; i <= LIMITE; i++) {
        int j = soma[i];
       
        if (j > i && j <= LIMITE && soma[j] == i) {
            printf("(%d, %d)\n", i, j);
        }
    }

    return 0;
}

