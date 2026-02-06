#include <stdio.h>
#include <locale.h>
#define MAX_N 100  

int main() {
    setlocale(LC_ALL, "Portuguese");  

    int n;                
    int v[MAX_N];    
    int i;
    int maior, menor;
    double s = 0.0;

   
    printf("Informe a quantidade de números a ser digitada (máximo %d): ", MAX_N);
    scanf("%d", &n);

    
    if (n <= 0 || n > MAX_N) {
        printf("O número é inválido de elementos! O número deve ser entre 1 e %d.\n", MAX_N);
        return 1;  
    }

    
    printf("Informe os %d números:\n", n);
    for (i = 0; i < n; i++) {
        printf("O número %d: ", i + 1);
        scanf("%d", &v[i]);
        s += v[i];  
    }

    
    maior = v[0];
    menor = v[0];

    
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
        if (v[i] < menor) {
            menor = v[i];
        }
    }

    
    double media = s / n;

    
    printf("\O maior valor: %d\n", maior);
    printf("O menor valor: %d\n", menor);
    printf("A média dos valores: %.2f\n", media);

    return 0;
}

