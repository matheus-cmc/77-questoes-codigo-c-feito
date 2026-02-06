#include <stdio.h>
#include<locale.h>
#define MAX 20

void bs(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                
                int t = v[j];
                v[j] = v[j + 1];
                v[j + 1] = t;
            }
        }
    }
}

void imprimir_vetor(int v[], int n) {
    printf("O vetor ordenado é:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    int v[MAX];
    int n;

    
    printf("Informe a dimensão do vetor (máximo 20): ");
    scanf("%d", &n);

   
    while (n <= 0 || n > MAX) {
        printf("Dimensão inválida! Informe novamente: ");
        scanf("%d", &n);
    }

    
    printf("Informe os %d elementos do vetor:\n", n);
    for (int i = 0; i < n; i++) {
        printf("O elemento %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    
    bs(v, n);

 
    imprimir_vetor(v, n);

    return 0;
}

