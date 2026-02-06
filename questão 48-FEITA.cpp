#include <stdio.h>
#include<locale.h>
#define MAX 5

void ler_matriz(int matriz[MAX][MAX], int linhas, int colunas) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("Informe o elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
}

void imprimir_matriz(int matriz[MAX][MAX], int linhas, int colunas) {
    printf("A matriz é:\n");
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
}

void multiplicar_matrizes(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int M, int N, int K) {
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < K; j++) {
            C[i][j] = 0; 
            for (int k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int M, N, J, K;

   
    printf("Informe as dimensões da matriz A (M e N <= 5):\n");
    do {
        printf("M (linhas): ");
        scanf("%d", &M);
        printf("N (colunas): ");
        scanf("%d", &N);
    } while (M > MAX || N > MAX || M <= 0 || N <= 0);

   
    printf("Preencha a matriz A:\n");
    ler_matriz(A, M, N);
    imprimir_matriz(A, M, N);

    
    printf("Informe as dimensões da matriz B (J e K <= 5, J deve ser igual a N):\n");
    do {
        printf("J (linhas): ");
        scanf("%d", &J);
        printf("K (colunas): ");
        scanf("%d", &K);
    } while (J > MAX || K > MAX || J <= 0 || K <= 0 || J != N);

    // Recebe os elementos da matriz B
    printf("Preencha a matriz B:\n");
    ler_matriz(B, J, K);
    imprimir_matriz(B, J, K);

    // Calcula o produto das matrizes
    multiplicar_matrizes(A, B, C, M, N, K);
    printf("Matriz C (produto de A e B):\n");
    imprimir_matriz(C, M, K);

    return 0;
}

