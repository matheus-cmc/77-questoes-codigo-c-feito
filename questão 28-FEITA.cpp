#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int inverte(int n) {
    int invertido = 0;
    int negativo = 0; 

   
    if (n < 0) {
        negativo = 1; 
        n = -n; 
    }

    
    while (n > 0) {
        
        invertido = invertido * 10 + (n % 10);
        
        n /= 10;
    }

    
    return negativo ? -invertido : invertido; 
}


 main() {
 	
    setlocale(LC_ALL, "Portuguese");
    
    int n;
    int res;

    
    printf("Informe um número: ");
    scanf("%d", &n);

   
    res = inverte(n);
    printf("O número %d invertido é %d.\n", n, res);

    return 0;
}
