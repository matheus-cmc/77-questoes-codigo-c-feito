#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

main(){
	
        setlocale(LC_ALL,"Portuguese");
         	
        int x, y,z;
		
		
		printf("Informe o lado 1: \n");
		scanf("%i",&x);
		printf("Informe o lado 2: \n");
		scanf("%i",&y);	
		printf("Informe o lado 1: \n");
		scanf("%i",&z);
		
		 if(x+y >=z && y+z >=x && x+z >=y) {                 
                            printf("FORMA UM TRIANGULO  \n");
    
            
		   if(x==y && y==z){
                                printf("TRIANGULO - EQUILATERO  \n");    
            
            }else if(x==y || x==z || y==z){
        	                      printf("TRIANGULO - ISÓCELES  \n");  
        	
            }else if(x != y && y != z && x != z){
            	printf("TRIANGULO - ESCALENO  \n");    
            	
            	
			}
			
		}else{
              printf("NAO FORMA UM TRIANGULO  \n");
           
            }
            
}
