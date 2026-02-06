#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<windows.h>
#include<time.h>

main(){
	setlocale(LC_ALL,"Portuguese");
	
	clock_t inicio,final;
	double tempo;
	
	inicio=clock();
	
	Sleep(1000);
	printf(" SAQUEI \n");
	
	getchar();
	
	final=clock();
	
	tempo=(double)(inicio-final)/CLOCKS_PER_SEC;
	
	printf("Demorou para aperta a tecla %.3f \n",tempo);
	
	return 0;
	
	
}
