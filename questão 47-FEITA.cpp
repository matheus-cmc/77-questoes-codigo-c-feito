#include <stdio.h>
#include<locale.h>
#define MAX 5

void lerMatriz(int matriz[MAX][MAX], int linhas, int colunas) {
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

void soma_m(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int linhas, int colunas) {
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

int soma_diagonal(int matriz[MAX][MAX], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += matriz[i][i];
    }
    return soma;
}

void multiplicar_matrizes(int A[MAX][MAX], int B[MAX][MAX], int C[MAX][MAX], int linhas_A, int colunas_A, int colunas_B) {
    for (int i = 0; i < linhas_A; i++) {
        for (int j = 0; j < colunas_B; j++) {
            C[i][j] = 0; 
            for (int k = 0; k < colunas_A; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    int A[MAX][MAX], B[MAX][MAX], soma[MAX][MAX], produto[MAX][MAX];
    int linhas = 3; 
    int colunas = 3;

    printf("Preencha a matriz A:\n");
    lerMatriz(A, linhas, colunas);
    
    printf("\n Preencha a matriz B:\n");
    lerMatriz(B, linhas, colunas);

  
    soma_m(A, B, soma, linhas, colunas);
    printf("\n A soma das matrizes A e B é:\n");
    imprimir_matriz(soma, linhas, colunas);

   
    int soma_diagonalA = soma_diagonal(A, linhas);
    int soma_diagonalB = soma_diagonal(B, linhas);
    printf("\n A soma da diagonal da matriz A é: %d\n", soma_diagonalA);
    printf("A soma da diagonal da matriz B é: %d\n", soma_diagonalB);

    // Multiplicação das matrizes
    multiplicar_matrizes(A, B, produto, linhas, colunas, colunas);
    printf("\n O produto das matrizes A e B é:\n");
    imprimir_matriz(produto, linhas, colunas);

    return 0;
}

