#include<stdio.h>
#include<stdlib.h>
#include<locale.h>

main(){
	setlocale(LC_ALL,"Portuguese");
	int A,B;
	
	for(A = 1;A < 100;A++){
		for(B = 1;B < 100;B++){
			if(A == 2*(A - B) && A + (A - B) == 81){
				printf("Idade de A: %d, Idade de B: %d \n",A,B);
			}
		}
	}
}



