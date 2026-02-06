#include<stdio.h>
#include<locale.h>
#include <math.h>

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	 int n, d = 2;

    
    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    
    if (n < 2) {
        printf("O número deve ser maior ou igual a 2 para ter fatores primos.\n");
        return 0;
    }

    
    printf("Fatores primos de %d: ", n);

    
    while (n > 1) {
        
        if (n % d== 0) {
            printf("%d ", d);  
            n = n / d;     
        } else {
            
            d++;
        }
    }

    printf("\n");
    return 0;
}
