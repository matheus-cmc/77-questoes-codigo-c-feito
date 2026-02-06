#include <stdio.h>
#include <string.h>
#include<locale.h>
#define MAX_U 10    
#define MAX_TAMANHO_N 20  
#define MAX_TAMANHO_S 20 


struct Usuario {
    char n[MAX_TAMANHO_N + 1];  
    char s[MAX_TAMANHO_S + 1]; 
};

int main() {
	
		setlocale(LC_ALL,"Portuguese");
		
    struct Usuario usuarios[MAX_U];  
    int quant_usuarios = 0;            
    char n_usuario[MAX_TAMANHO_N + 1];
    char s_usuario[MAX_TAMANHO_S + 1];
    int i, usuario_certo;

    
    printf("O cadastro de usuários:\n");
    while (quant_usuarios < MAX_U) {
        printf("\nInforme o nome de usuário (máximo %d caracteres): ", MAX_TAMANHO_N);
        fgets(n_usuario, sizeof(n_usuario), stdin);
        n_usuario[strcspn(n_usuario, "\n")] = '\0';  

       
        usuario_certo = 0;
        for (i = 0; i < quant_usuarios; i++) {
            if (strcmp(usuarios[i].n, n_usuario) == 0) {
                printf("Erro: O nome de usuário já existe. Tente novamente.\n");
                usuario_certo = 1;
                break;
            }
        }

        if (!usuario_certo) {
            printf("Informe a senha para o usuário %s: ", n_usuario);
            fgets(s_usuario, sizeof(s_usuario), stdin);
            s_usuario[strcspn(s_usuario, "\n")] = '\0';  

            
            strcpy(usuarios[quant_usuarios].n, n_usuario);
            strcpy(usuarios[quant_usuarios].s, s_usuario);
            quant_usuarios++;

            printf("Usuário cadastrado com sucesso!\n");
        }

       
        int continuar;
        printf("Deseja cadastrar outro usuário? (1-Sim/2-Não): ");
        scanf(" %c", &continuar);
        getchar();  
        if (continuar == '2') {
            break;
        }
    }

    
    printf("\nLogin:\n");
    char n_login[MAX_TAMANHO_N + 1];
    char s_login[MAX_TAMANHO_S + 1];
    
    printf("Informe seu nome de usuário para login: ");
    fgets(n_login, sizeof(n_login), stdin);
    n_login[strcspn(n_login, "\n")] = '\0';  // Remove o \n no final

   
    usuario_certo = 0;
    for (i = 0; i < quant_usuarios; i++) {
        if (strcmp(usuarios[i].n, n_login) == 0) {
            usuario_certo = 1;
            printf("Informe a senha para o usuário %s: ", n_login);
            fgets(s_login, sizeof(s_login), stdin);
            s_login[strcspn(s_login, "\n")] = '\0';  

            
            if (strcmp(usuarios[i].s, s_login) == 0) {
                printf("Login bem-sucedido!\n");
            } else {
                printf("Senha incorreta!\n");
            }
            break;
        }
    }

    if (!usuario_certo) {
        printf("Nome de usuário não encontrado!\n");
    }

    return 0;
}

