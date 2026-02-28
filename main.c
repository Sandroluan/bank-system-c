#include <stdio.h>
#include <string.h>

void realizarSaque(float *saldo);
void exibirSaldo(float *saldo);
void realizarDeposito(float *saldo);
void exibirMenu(void);
int autenticarUsuario(void);

int main(void)
{
    if (autenticarUsuario()) {
        exibirMenu();
    }
    
    return 0;
}

int autenticarUsuario(void)
{
    char cpf[14];
    int senha;
    
    printf("OLÁ, SE VOCÊ É CLIENTE DIGITE SEU CPF:\n");
    scanf("%13s", cpf);
    
    printf("AGORA DIGITE SUA SENHA DE 4 DIGITOS:\n");
    scanf("%d", &senha);
    
    if (strlen(cpf) == 0 || senha == 0) {
        printf("PREENCHA TODOS OS CAMPOS\n");
        return 0;
    }
    
    return 1;
}


void realizarSaque(float *saldo)
{
    float valor;
    
    printf("VALOR PARA SAQUE:\n");
    scanf("%f", &valor);
    
    if (valor > *saldo) {
        printf("VALOR INSUFICIENTE\n");
    } else {
        *saldo -= valor;
    }
}

void exibirSaldo(float *saldo)
{
    printf("SALDO DISPONIVEL: R$ %.2f\n", *saldo);
}

void realizarDeposito(float *saldo)
{
    float valor;
    
    printf("VALOR PARA DEPOSITO:\n");
    scanf("%f", &valor);
    
    *saldo += valor;
}

void exibirMenu(void)
{
    float saldo = 0.0;
    int opcao;

    printf("\nOlá, seja bem vindo\n\n");
    
    while (1) {
        printf("╔═══════════════════╗\n");
        printf("║   BANK SYSTEM     ║\n");
        printf("╠═══════════════════╣\n");
        printf("║ 1 - SAQUE         ║\n");
        printf("║ 2 - SALDO         ║\n");
        printf("║ 3 - DEPOSITO      ║\n");
        printf("║ 0 - SAIR          ║\n");
        printf("╚═══════════════════╝\n");
        printf("SELECIONE A OPÇÃO DESEJADA: ");
        
        scanf("%d", &opcao);
        printf("\n");
        
        switch (opcao) {
            case 0:
                printf("OBRIGADO POR USAR NOSSO BANCO!\n");
                return;
                
            case 1:
                realizarSaque(&saldo);
                break;
                
            case 2:
                exibirSaldo(&saldo);
                break;
                
            case 3:
                realizarDeposito(&saldo);
                break;
                
            default:
                printf("OPÇÃO INVÁLIDA\n");
        }
        
        printf("\n");
    }
}

