#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

main(){
	
         	setlocale(LC_ALL,"Portuguese");
	
            int n;


			printf("Informe o número: \n");
			scanf("%i",&n);
			
			if(n % 2==0){
				printf("O número é par");
				
			}else{
				printf("O número não é par");
				
			}
	
	
	
}
