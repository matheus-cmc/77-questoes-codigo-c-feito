#include <stdio.h>
#include <locale.h>


void CALCULA(int *X, int *Y) {
    int tX = *X; 
    *X = tX + *Y; 
    *Y = tX - *Y; 
}

int main() {
	
	 setlocale(LC_ALL, "Portuguese");
	 
    int X, Y;

 
    printf("Informe o valor de X: ");
    scanf("%d", &X);
    printf("Informe o valor de Y: ");
    scanf("%d", &Y);

    // Chama a função CALCULA
    CALCULA(&X, &Y);

    // Mostra os resultados
    printf("O resultado é: X = %d, Y = %d\n", X, Y);

    return 0;
}

