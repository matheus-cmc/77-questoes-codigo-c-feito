#include <stdio.h>
#include <limits.h>
#include<locale.h>

int EXP(unsigned int b, unsigned int exp, unsigned int *res) {
    
    if (exp == 0) {
        *res = 1; 
        return 1;
    }
    if (exp == 1) {
        *res = b; 
        return 1;
    }

    unsigned int t;
    
    
    if (!EXP(b, exp - 1, &t)) {
        return 0; 
    }
    
    
    if (UINT_MAX / t < b) {
        return 0; 
    }

    *res = t * b; 
    return 1; 
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    unsigned int b = 3;
    unsigned int exp = 10;
    unsigned int res;

    if (EXP(b, exp, &res)) {
        printf("%u^%u = %u\n", b, exp, res);
    } else {
        printf("Estouro ao calcular %u^%u\n", b, exp);
    }

    return 0;
}
