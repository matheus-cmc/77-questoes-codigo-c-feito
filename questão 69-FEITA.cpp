#include <stdio.h>
#include <string.h>
#include<locale.h>

void cifra(char* mensagem, int chave) {
    int i;
    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] == ' ') {
         
            mensagem[i] = (mensagem[i] - ' ' + chave) % 27 + ' ';
        } else if (mensagem[i] >= 'a' && mensagem[i] <= 'z') {
           
            mensagem[i] = (mensagem[i] - 'a' + chave) % 26 + 'a';
        } else if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            
            mensagem[i] = (mensagem[i] - 'A' + chave) % 26 + 'A';
        }
    }
}

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    char mensagem[1000];
    int chave;
  
    printf("Informe a mensagem a ser criptografada (máx. 1000 caracteres): ");
    fgets(mensagem, sizeof(mensagem), stdin);
    
   
    mensagem[strcspn(mensagem, "\n")] = '\0';

   
    printf("Informe o valor da chave (deslocamento): ");
    scanf("%d", &chave);

    cifra(mensagem, chave);
    
    
    printf("A mensagem criptografada é: %s\n", mensagem);
    
    return 0;
}

