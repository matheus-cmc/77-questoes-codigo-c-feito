#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<time.h>

main(){
	
	setlocale(LC_ALL,"Portuguese");
	
	int n_aleatorio;
	int n;
	int contador_n;
	
	srand(time(0));
	contador_n=0;
	
	n_aleatorio= rand() % 501;
	
	do{
	
	printf("Desafio: Tente advinha um número de 0 a 500.\n");
	printf("Informe o número: ");
	scanf("%i",&n);
	contador_n++;

       } while (n!= n_aleatorio);

    
    if (contador_n <= 3) {
        printf("Voce é muito sortudo!\n");
    } else if (contador_n <= 6) {
        printf("Voce é sortudo!\n");
    } else if (contador_n <= 10) {
        printf("Voce é normal.\n");
    } else {
        printf("Tente novamente!\n");
	}
	
   }
	
	

