#include <stdio.h>
#include <locale.h>

int DIVS(int n, int *m, int *max) {
    if (n <= 1) {
        
        *m = -1; 
        *max = -1;
        return 1; 
    }

    *m = -1; 
    *max = -1;
    int encontrado = 0; 


    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
      
            encontrado = 1;
            if (*m == -1) {
                *m = i; 
            }
            *max = i; 
        }
    }

    if (encontrado) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    int n, m, max;

    
    printf("Informe um número inteiro: ");
    scanf("%d", &n);

    
    int resultado = DIVS(n, &m, &max);

    
    if (resultado == 0) {
        printf("%d é um número primo.\n", n);
    } else {
        printf("%d não é um número primo.\n", n);
        if (m != -1 && max != -1) {
            printf("Menor divisor: %d\n", m);
            printf("Maior divisor: %d\n", max);
        } else {
            printf("Não há divisores válidos.\n");
        }
    }

    return 0;
}

