#include <stdio.h>
#include<stdio.h>
#include<stdlib.h>
#include <locale.h>

main(){
	setlocale(LC_ALL,"Portuguese");
	int i,j,soma;
	soma=0;
	
    for(i=0;i<6;i++){
     	for(j=0;j<6;j++){
		
		if(i==4){
			soma=soma+4;
		}   
		if(j==4){
			soma=soma+4;
			
		}
		
		
	}
		
   }
 printf("A soma de todos os números 4 do dominó é: %i",soma);
} 
	
	
	


