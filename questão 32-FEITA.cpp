#include<stdio.h>
#include<stdlib.h>
#include<locale.h>


// A função recursiva para calcular o N-ésimo termo da série de Fibonacci
int fib(int n) {
    if (n <= 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fib(n - 1) + fib(n - 2);
    }
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int n;

    printf("Informe o valor: ");
    scanf("%d", &n);

    printf("O %d-ésimo termo da série de Fibonacci é: %d\n", n, fib(n));

    return 0;
}

