#include<stdio.h>
#include<stdlib.h>
#include <limits.h>
#include<locale.h>


int EXP(unsigned int b, unsigned int exp, unsigned int *res) {
    if (exp == 0) {
        *res = 1;
        return 1;
    }

    unsigned int t;
    if (EXP(b, exp - 1, &t)) {
        if (t > UINT_MAX / b) {
            return 0; 
        }
        *res = t * b;
        return 1;
    }
    return 0; 
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    unsigned int b, exp, res;

    printf("Informe a base: ");
    scanf("%u", &b);
    printf("Informe o expoente: ");
    scanf("%u", &exp);

    if (EXP(b, exp, &res)) {
        printf("O resultado é: %u\n", res);
    } else {
        printf("Falha: estouro de limite\n");
    }

    return 0;
}

