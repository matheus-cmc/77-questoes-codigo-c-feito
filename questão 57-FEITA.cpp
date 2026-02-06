#include <stdio.h>
#include <string.h>
#include <locale.h>

int main() {
	
	 setlocale(LC_ALL, "Portuguese");
	 
    char palavra1[100], palavra2[100];

  
    printf("Informe a primeira palavra: ");
    fgets(palavra1, sizeof(palavra1), stdin);
    palavra1[strcspn(palavra1, "\n")] = '\0';  

    printf("Informe a segunda palavra: ");
    fgets(palavra2, sizeof(palavra2), stdin);
    palavra2[strcspn(palavra2, "\n")] = '\0';  


    if (strcmp(palavra1, palavra2) == 0) {
        printf("As palavras são iguais.\n");
    } else {
        
        int len1 = strlen(palavra1);
        int len2 = strlen(palavra2);

        if (len1 > len2) {
            printf("A palavra 1 '%s' é maior que a palavra 2 '%s'.\n", palavra1, palavra2);
        } else if (len2 > len1) {
            printf("A palavra 2 '%s' é maior que a palavra 1 '%s'.\n", palavra2, palavra1);
        } else {
            printf("As palavras '%s' e '%s' têm o mesmo comprimento.\n", palavra1, palavra2);
        }
    }

    if (strstr(palavra1, palavra2) != NULL) {
        printf("A palavra 2 '%s' é uma substring da palavra 1 '%s'.\n", palavra2, palavra1);
    } else {
        printf("A palavra 2 '%s' Não é uma substring da palavra 1 '%s'.\n", palavra2, palavra1);
    }

    return 0;
}

