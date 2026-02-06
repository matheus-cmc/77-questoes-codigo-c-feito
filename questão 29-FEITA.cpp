#include<stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <iostream>
#include <cmath>


double raiz(double b, int ex) {
    return pow(b, 1.0 / ex);
}


double POWER(double b, double ex) {
  
    int numerador = static_cast<int>(ex * 10);
    int denominador = 10;

    
    for (int i = 2; i <= numerador && i <= denominador; i++) {
        while (numerador % i == 0 && denominador % i == 0) {
            numerador /= i;
            denominador /= i;
        }
    }

    
    double resultado = pow(b, numerador);

    
    if (numerador < 0) {
        resultado = 1.0 / resultado;
    }

    // Calcular a raiz da base
    resultado = raiz(resultado, denominador);

    return resultado;
}

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    double b, ex;
    
    printf("Informe a base: ");
    scanf("%lf", &b);
    printf("Informe o expoente: ");
    scanf("%lf", &ex);

    double resultado = POWER(b, ex);
    printf("%.2f elevado a %.2f é %.5f\n", b, ex, resultado);

    return 0;
}

