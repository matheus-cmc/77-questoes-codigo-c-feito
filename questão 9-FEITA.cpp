#include<stdio.h>
#include<locale.h>

int main() {
    
    int n, i, soma;
    
    setlocale(LC_ALL,"Portuguese");
    
    printf("Os números perfeitos entre 1 e 100: \n");
    
 
    for (n = 1; n <= 100; n++) {
        soma = 0; 

       
        for (i = 1; i < n; i++) {
            if (n % i == 0) { 
                soma += i;
            }
        }

    
        if (soma == n) {
            printf("%d\n", n); 
        }
    }

    return 0;
}
