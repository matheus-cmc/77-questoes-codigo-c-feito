#include <stdio.h>
#include <locale.h>


void ordenar(int *A, int *B, int *C) {
    int t;

    
    if (*A > *B) {
        t = *A;
        *A = *B;
        *B = t;
    }
    if (*A > *C) {
        t = *A;
        *A = *C;
        *C = t;
    }
    if (*B > *C) {
        t= *B;
        *B = *C;
        *C = t;
    }
}

int main() {
	
	   setlocale(LC_ALL, "Portuguese");
	   
    int A, B, C;

    
    printf("Informe o primeiro número (A): ");
    scanf("%d", &A);
    printf("Informe o segundo número (B): ");
    scanf("%d", &B);
    printf("Informe o terceiro número (C): ");
    scanf("%d", &C);

    
    ordenar(&A, &B, &C);

    
    printf("Os números ordenados: A = %d, B = %d, C = %d\n", A, B, C);

    return 0;
}
