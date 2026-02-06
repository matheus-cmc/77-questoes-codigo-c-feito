#include <stdio.h>
#include <stdlib.h>
#include<locale.h>

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int n, m;

    
    printf("Informe o número de linhas (n): ");
    scanf("%d", &n);
    printf("Informe o número de colunas (m): ");
    scanf("%d", &m);

    
    int **matriz = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        matriz[i] = (int *)malloc(m * sizeof(int));
    }

 
    printf("Informe os elementos da matriz %dx%d:\n", n, m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

   
    int *vetor = (int *)malloc(n * m * sizeof(int));

  
    int index = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            vetor[index++] = matriz[i][j];
        }
    }

    
    printf("\n O re
	sultado do vetor:\n");
    for (int i = 0; i < n * m; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    
    for (int i = 0; i < n; i++) {
        free(matriz[i]);
    }
    free(matriz);
    free(vetor);

    return 0;
}

