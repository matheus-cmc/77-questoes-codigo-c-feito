#include <stdio.h>
#include <string.h>
#include <locale.h>

int is_valid_char(char c) {
    return ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}


void ler_usuario(char *usuario) {
    char c;
    int i = 0;
    
    while (i < 8) {
        c = getchar();
        
        if (c == '\n') {
            break; 
        }

        if (is_valid_char(c)) {
            usuario[i++] = c;
            putchar(c); 
        }
    }
    usuario[i] = '\0'; 
    printf("\n");
}

void ler_senha(char *senha) {
    char c;
    int i = 0;
    
    while (i < 8) {
        c = getchar();
        
        if (c == '\n') {
            break; 
        }

        if (is_valid_char(c)) {
            senha[i++] = c;
            putchar('*'); 
        }
    }
    senha[i] = '\0'; 
    printf("\n");
}

int main() {
	
	setlocale(LC_ALL, "Portuguese");
	
    char usuario_cadastrado[9];  
    char senha_cadastrada[9];     

    printf("Informe o nome de usuario (max 8 caracteres): ");
    ler_usuario(usuario_cadastrado);

    
    printf("Informe a senha (max 8 caracteres): ");
    ler_senha(senha_cadastrada);

    

    char usuario_login[9];
    char senha_login[9];


    printf("Informe o nome de usuario para login: ");
    ler_usuario(usuario_login);

 
    printf("Informe a senha para login: ");
    ler_senha(senha_login);

 
    if (strcmp(usuario_cadastrado, usuario_login) == 0 && strcmp(senha_cadastrada, senha_login) == 0) {
        printf("Bem-vindo\n"); 
    } else {
        printf("Acesso negado\n"); 
    }

    return 0;
}

