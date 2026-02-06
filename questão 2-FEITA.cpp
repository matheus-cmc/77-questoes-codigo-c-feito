#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

main(){
	
	setlocale(LC_ALL,"Portuguese");
	
int n1,n2,n3;
float media;

printf("Informe o 1° número: ");
scanf("%i",&n1);
printf("Informe o 2° número: ");
scanf("%i",&n2);
printf("Informe o 3° número: ");
scanf("%i",&n3);


media=(n1+n2+n3)/3;

printf("A média é: %.2f ",media);

}
