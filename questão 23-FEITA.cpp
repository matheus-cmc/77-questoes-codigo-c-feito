#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<time.h>

main(){
	
	setlocale(LC_ALL,"Portuguese");

    int n_lados;
    float t_lado;
    float area;

    
    printf("Informe o numero de lados do poligono (3, 4 ou 6): ");
    scanf("%d", &n_lados);
    
    printf("Informe o tamanho dos lados: ");
    scanf("%f", &t_lado);


    switch (n_lados) {
        case 3: 
            area = (t_lado * t_lado * 1.73) / 4;
            printf("A área do triângulo é: %.2f\n", area);
            break;
        case 4: // Quadrado
            area = t_lado * t_lado;
            printf("A área do quadrado é: %.2f\n", area);
            break;
        case 6: 
            area = (6 * t_lado * t_lado * 1.73) / 4;
            printf("A área do hexagono é: %.2f\n", area);
            break;
        default: 
            printf("Não sei calcular a área.\n");
            break;
    }

    return 0;
}
