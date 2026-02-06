#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


 main() {
    setlocale(LC_ALL, "Portuguese");
       int a, b, n;

    
    printf("Digite o primeiro número: ");
    scanf("%d", &a);
    printf("Digite o segundo número: ");
    scanf("%d", &b);
    printf("Digite quantos múltiplos você deseja exibir: ");
    scanf("%d", &n);

    
    int maior = (a > b) ? a : b; 
    int mmc = maior; 

    
    while (1) {
        if (mmc % a == 0 && mmc % b == 0) {
            break; 
        }
        mmc++; 
    }

    printf("Os %d primeiros múltiplos simultâneos de %d e %d são:", n, a, b);
    for (int i = 1; i <= n; i++) {
        printf("%d ", mmc * i);
    }
    printf("\n");

    return 0;
}



