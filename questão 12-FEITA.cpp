#include<stdio.h>
#include<locale.h>
#include <math.h>
	
	int mdc(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
   }


int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int n1, n2;

    printf("Informe os dois números (0 0 para sair): \n");

    while (1) {
        
        scanf("%d %d", &n1, &n2);

        
        if (n1 == 0 && n2 == 0) {
            break;
        }

        
        printf("O MDC dos números %d e %d é: %d\n", n1, n2, mdc(n1, n2));
    }

    printf("Programa encerrado.\n");
    return 0;
}
