#include<stdio.h>
#include<locale.h>
#include <math.h>

int mdc(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}


int mmc(int a, int b) {
    return (a * b) / mdc(a, b);
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    int n1, n2;

    printf("Digite dois números inteiros:\n");
    scanf("%d %d", &n1, &n2);

    if (n1 > 0 && n2 > 0) {
  
        printf("O MMC dos números %d e %d é: %d\n", n1, n2, mmc(n1, n2));
    } else {
        printf("Por favor, insira números inteiros positivos.\n");
    }

    return 0;
}
