#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


int primo;

 main() {
    setlocale(LC_ALL, "Portuguese");
    int n;
    
    printf("Informe o número:");
    scanf("%i",&n);
    
     // Variáveis para armazenar o maior primo encontrado
    int maior_primo = -1;

    // Procura o maior número primo menor que n
    for (int i = n - 1; i > 1; i--) {
        int e_primo = 1; /

        
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                e_primo = 0; 
                break; 
            }
        }

        
        if (e_primo) {
            maior_primo = i;
            break; 
        }
    }

    // Exibe o resultado
    if (maior_primo != -1) {
        printf("O maior número primo menor que %d é %d.\n", n, maior_primo);
    } else {
        printf("Não há números primos menores que %d.\n", n);
    }

    return 0;
    
}
