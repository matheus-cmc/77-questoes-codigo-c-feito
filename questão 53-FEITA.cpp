#include <stdio.h>
#include<locale.h>
#define S 5

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    int m[S][S];
    int transposta[S][S];

   
    printf("Informe os elementos da matriz 5x5:\n");
    for (int i = 0; i < S; i++) {
        for (int j = 0; j < S; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }

    for (int i = 0; i < S; i++) {
        for (int j = 0; j < S; j++) {
            transposta[j][i] = m[i][j];
        }
    }


    printf("\n A matriz original:\n");
    for (int i = 0; i < S; i++) {
        for (int j = 0; j < S; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    printf("\n A matriz transposta:\n");
    for (int i = 0; i < S; i++) {
        for (int j = 0; j < S; j++) {
            printf("%d ", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}

