#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


int main() {
	
	
	setlocale(LC_ALL,"Portuguese");
	
    float h, valor_h, s;
    
    printf("Informe o número de horas trabalhadas na semana: ");
    scanf("%f", &h);
    
    printf("Informe o valor da hora: ");
    scanf("%f", &valor_h);

    if (h <= 40) {
        
	s = h * valor_h;
    } else if (h <= 60) {
        
        s= (40 * valor_h) + ((h - 40) * valor_h* 1.5);
    } else {
        
        s = (40 * valor_h) + (20 * valor_h * 1.5) + ((h - 60) * valor_h * 2);
    }

    printf("O salário semanal do trabalhador é: R$ %.2f\n", s);
    
    return 0;
}
