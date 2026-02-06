#include <stdio.h>
#include <locale.h>

int eprimo(int n) {
    if (n <= 1) 
	return 0; 
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

void ordenar(int vet[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (vet[j] > vet[j + 1]) {
            
                int t = vet[j];
                vet[j] = vet[j + 1];
                vet[j + 1] = t;
            }
        }
    }
}

int main() {
	
		setlocale(LC_ALL, "Portuguese");
		
    int vet[] = {2, 4, 35, 50, 23, 17, 9, 12, 27, 5};
    int n = sizeof(vet) / sizeof(vet[0]);
    
    
    int m_valor = vet[0];
    for (int i = 1; i < n; i++) {
        if (vet[i] > m_valor) {
            m_valor = vet[i];
        }
    }
    
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += vet[i];
    }
    float media = (float)s / n;

   
    ordenar(vet, n);


    printf("Os valores primos no vetor é: ");
    for (int i = 0; i < n; i++) {
        if (eprimo(vet[i])) {
            printf("%d ", vet[i]);
        }
    }
    printf("\n");

  
    printf("O maior valor é: %d\n", m_valor);
    printf("A média dos valores é: %.2f\n", media);
    printf("Os valores em ordem crescente: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");

    return 0;
}

