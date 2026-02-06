#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

float raizQuadrada(float n) {
    if (n < 0) {
        printf("Erro: Número negativo. Não é possível calcular a raiz quadrada.\n");
        return -1; 
    }

    float estimativa = n / 2.0; 
    float erro = 0.01 / 100 * n; 


    while (1) {
        float quadrado = estimativa * estimativa; 
          
        if (quadrado >= n - erro && quadrado <= n + erro) {
            break; 
        }

        estimativa = (estimativa + n / estimativa) / 2.0;
    }

    return estimativa; 
}


 main() {
    setlocale(LC_ALL, "Portuguese");
    
    float n;

   
    printf("Informe um número para calcular a raiz quadrada: ");
    scanf("%f", &n);

    
    float resultado = raizQuadrada(n);
    if (resultado != -1) {
        printf("A raiz quadrada de %.2f é aproximadamente %.2f\n", n, resultado);
    }

    return 0;
}
    
