
#include<stdio.h>
#include<stdlib.h>
#include<locale.h>
#include<math.h> // lib de matemática POW e sqrt

main(){

		setlocale(LC_ALL,"Portuguese");


		float n1,n2,res;
		int base, expoente;
		char op;	
		
		printf("----------------\n");
		printf("Simbolo de operações \n");
		printf("----------------\n");
		printf("\n");
		printf("\n[+] SOMA");
		printf("\n[-] SUBTRAÇÃO");
		printf("\n[*] MULTIPLICAÇÃO");
		printf("\n[/] DIVISÃO");
		printf("\n[5] SAIR");
		printf("\n");
		scanf("%c",&op);
		system("cls");
		switch (op){
			
			
			case'+':
				
					system("cls");
					printf("----------------\n");
					printf("SOMA \n");
					printf("----------------\n");
					printf("\n");
					printf("\nInforme o 1° número: \n");
					scanf("%f",&n1);
					printf("\nInforme o 2° número: \n");
					scanf("%f",&n2);
					res = n1+n2;
					printf(" %.2f +  %.2f = %.2f \n\n",n1,n2,res);
					system("pause");
			break;
			
			case '-':
					system("cls");
					printf("----------------\n");
					printf("CALCULADORA SENAI \n");
					printf("----------------\n");
					printf("\n");
					printf("\nInforme o 1° número: \n");
					scanf("%f",&n1);
					printf("\nInforme o 2° número: \n");
					scanf("%f",&n2);
					res = n1-n2;
					printf(" %.2f -  %.2f = %.2f \n\n",n1,n2,res);
					system("pause");
			break;
			
			case '*':
						system("cls");
					printf("----------------\n");
					printf("SUBTRAÇÃO \n");
					printf("----------------\n");
					printf("\n");
					printf("\nInforme o 1° número: \n");
					scanf("%f",&n1);
					printf("\nInforme o 2° número: \n");
					scanf("%f",&n2);
					res = n1*n2;
					printf(" %.2f X  %.2f = %.2f \n\n",n1,n2,res);
					system("pause");
			break;
			
			
			case '/':
					system("cls");
					printf("----------------\n");
					printf("DIVISÃO \n");
					printf("----------------\n");
					printf("\n");
					printf("\nInforme o 1° número: \n");
					scanf("%f",&n1);
					printf("\nInforme o 2° número: \n");
					scanf("%f",&n2);
					if(n2 == 0){
						
									system("cls");
									printf("----------------\n");
									printf("CALCULADORA SENAI \n");
									printf("----------------\n");
									printf("\n");
									printf("\nERRO! DIVISÃO POR ZERO!");
								}
					else{
						
							res = n1/n2;
							printf(" %.2f /  %.2f = %.2f \n\n",n1,n2,res);
							system("pause");
					}
				
			break;
			
			
			
			case 5:
					system("cls");
					printf("----------------\n");
					printf("SAINDO\n");
					printf("----------------\n");
					printf("\n");
					printf("\n SAINDO!!!");
					system("pause");
			break;
			
			default:
					system("cls");
					printf("----------------\n");
					printf("ERRO \n");
					printf("----------------\n");
					printf("\n");
					printf("\nOPÇÃO INVÁLIDA!!!");
			
		}				
		
		
		
}
