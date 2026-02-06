#include <stdio.h>
#include <string.h>
#include<locale.h>

void inserir_s(char p1[], char p2[], int pos) {
    int l1 = strlen(p1);  
    int l2 = strlen(p2); 
    
    
    if (pos < 0 || pos > l1) {
        printf("Posição inválida!\n");
        return;
    }

    
    char res[l1 + l2 + 1];  

    strncpy(res, p1, pos);
    
   
    strcpy(res + pos, p2);
    
  
    strcpy(res + pos + l2, p1 + pos);
    
    
    printf("O resultado: %s\n", res);
}

int main() {
	
	setlocale(LC_ALL,"Portuguese");
	
    char p1[100], p2[100];  
    int pos;

   
    printf("Informe a primeira string: ");
    fgets(p1, sizeof(p1), stdin);
    p1[strcspn(p1, "\n")] = '\0';  
    

    printf("Informe a segunda string: ");
    fgets(p2, sizeof(p2), stdin);
    p2[strcspn(p2, "\n")] = '\0'; 
    printf("Informe a posição em que inserir a segunda string: ");
    scanf("%d", &pos);

    
    inserir_s(p1, p2, pos);

    return 0;
}

