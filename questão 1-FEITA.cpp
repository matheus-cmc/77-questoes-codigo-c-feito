#include<stdio.h>
#include<stdlib.h>
#include<locale.h>


main(){

setlocale(LC_ALL,"Portuguese");

int num;
float h, m, sr;

printf("Informe o número em segundo: \n");
scanf("%i",&num);

m=num*60;
sr=m*60;
	
printf(" \n O valor em horas é: %i ",num);
printf(" \n O valor em minutos é: %.1f ",m);
printf(" \n O valor em segundos restantes é: %.1f ",sr);	
	
	

}
