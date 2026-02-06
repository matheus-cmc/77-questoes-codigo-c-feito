#include<stdio.h>
#include<stdlib.h>
#include<locale.h>      

int main(){
	
	setlocale(LC_ALL,"Portuguese");
	    float n1, n2, n3, maior, menor, media;
	
	    
	    printf("Digite o primeiro valor: ");
	    scanf("%f", &n1);
	    printf("Digite o segundo valor: ");
	    scanf("%f", &n2);
	    printf("Digite o terceiro valor: ");
	    scanf("%f", &n3);
	    printf("\n");
	
	    
	    maior = n1; 
	    menor = n1; 
	
	    if (n2 > maior) {
	        maior = n2;
	    }
	    if (n3 > maior) {
	        maior = n3;
	    }
	    
	    if (n2 < menor) {
	        menor = n2;
	    }
	    if (n3 < menor) {
	        menor = n3;
	    }
	 
	    
	    media = (n1 + n2 + n3) / 3;
	
	    
	    printf("O maior valor é: %.1f \n", maior);
	    printf("O menor valor é: %.1f \n", menor);
	    printf("A média dos valores é: %.1f \n", media);

    
    }

