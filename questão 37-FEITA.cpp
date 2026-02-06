#include <stdio.h>
#include<locale.h>

int FATORES(int fatores[], int n, int *x) {
    int cont = 0; 
    int div = 2; 

    
    while (n > 1) {
        
        while (n % div == 0) {
            fatores[cont++] = div; 
            n /= div; 
        }
        div++; 
    }

    *x = cont; 
    
    return (cont > 10) ? 1 : 0;
}

int main() {
		
	setlocale(LC_ALL,"Portuguese");
	
    int fatores[20]; 
    int n = 80; 
    int x; 

    int resultado = FATORES(fatores, n, &x);

    printf("Os fatores primos de %d:\n", n);
    for (int i = 0; i < x; i++) {
        printf("%d ", fatores[i]);
    }
    printf("\n O número de fatores encontrados é: %d\n", x);
    printf("O retorno da função é: %d\n", resultado);

    return 0;
}

