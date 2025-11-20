#include <stdio.h>
#include <string.h>

struct Produto {
    char nome[50];
    float preco;
    int quantidade;
};

int main() {
    struct Produto produtos[100];
    int totalProdutos = 0;
    int opcao;
    int i; // Variável para loops for

    printf("=== SISTEMA DE CADASTRO DE PRODUTOS ===\n");
    
    // Estrutura de repetição DO-WHILE para o menu principal
    do {
        printf("\n--- MENU PRINCIPAL ---\n");
        printf("1. Cadastrar novos produtos\n");
        printf("2. Listar todos os produtos\n");
        printf("3. Buscar produto por nome\n");
        printf("4. Calcular valor total do estoque\n");
        printf("0. Sair do sistema\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: {
                // Cadastro de produtos - usando WHILE
                int continuarCadastro = 1;
                int produtosCadastrados = 0;
                
                printf("\n--- CADASTRO DE PRODUTOS ---\n");
                
                // WHILE para cadastro contínuo
                while(continuarCadastro == 1 && totalProdutos < 100) {
                    printf("\nProduto %d:\n", totalProdutos + 1);
                    
                    printf("Nome: ");
                    scanf("%s", produtos[totalProdutos].nome);
                    printf("Preço: R$ ");
                    scanf("%f", &produtos[totalProdutos].preco);
                    printf("Quantidade: ");
                    scanf("%d", &produtos[totalProdutos].quantidade);
                    
                    totalProdutos++;
                    produtosCadastrados++;
                    
                    printf("Produto cadastrado com sucesso!\n");
                    
                    if(totalProdutos < 100) {
                        printf("Deseja cadastrar outro produto? (1-Sim / 0-Não): ");
                        scanf("%d", &continuarCadastro);
                    } else {
                        printf("Limite máximo de produtos atingido!\n");
                        continuarCadastro = 0;
                    }
                }
                
                printf("\nTotal de %d produtos cadastrados nesta sessão.\n", produtosCadastrados);
                break;
            }
            
            case 2: {
                // Listagem de produtos - usando FOR
                printf("\n--- LISTA DE TODOS OS PRODUTOS ---\n");
                
                if(totalProdutos == 0) {
                    printf("Nenhum produto cadastrado.\n");
                } else {
                    // FOR para percorrer todos os produtos
                    for(i = 0; i < totalProdutos; i++) {
                        printf("\nProduto %d:\n", i + 1);
                        printf("  Nome: %s\n", produtos[i].nome);
                        printf("  Preço: R$ %.2f\n", produtos[i].preco);
                        printf("  Quantidade: %d\n", produtos[i].quantidade);
                        printf("  Valor total: R$ %.2f\n", 
                               produtos[i].preco * produtos[i].quantidade);
                    }
                    printf("\nTotal de %d produtos no sistema.\n", totalProdutos);
                }
                break;
            }
            
            case 3: {
                // Busca de produto - usando WHILE para busca sequencial
                char nomeBusca[50];
                int encontrado = 0;
                
                printf("\n--- BUSCA DE PRODUTO ---\n");
                printf("Digite o nome do produto: ");
                scanf("%s", nomeBusca);
                
                i = 0; // Reinicializa o contador
                // WHILE para busca sequencial
                while(i < totalProdutos && !encontrado) {
                    if(strcmp(produtos[i].nome, nomeBusca) == 0) {
                        encontrado = 1;
                        printf("\nProduto encontrado!\n");
                        printf("Nome: %s\n", produtos[i].nome);
                        printf("Preço: R$ %.2f\n", produtos[i].preco);
                        printf("Quantidade: %d\n", produtos[i].quantidade);
                        printf("Valor total: R$ %.2f\n", 
                               produtos[i].preco * produtos[i].quantidade);
                    }
                    i++;
                }
                
                if(!encontrado) {
                    printf("Produto '%s' não encontrado.\n", nomeBusca);
                }
                break;
            }
            
            case 4: {
                // Cálculo do valor total - usando FOR
                float valorTotalEstoque = 0;
                int totalItens = 0;
                
                printf("\n--- VALOR TOTAL DO ESTOQUE ---\n");
                
                // FOR para calcular totais
                for(i = 0; i < totalProdutos; i++) {
                    valorTotalEstoque += produtos[i].preco * produtos[i].quantidade;
                    totalItens += produtos[i].quantidade;
                }
                
                printf("Quantidade de produtos diferentes: %d\n", totalProdutos);
                printf("Total de itens no estoque: %d\n", totalItens);
                printf("Valor total do estoque: R$ %.2f\n", valorTotalEstoque);
                break;
            }
            
            case 0:
                printf("\nSaindo do sistema...\n");
                break;
                
            default:
                printf("\nOpção inválida! Tente novamente.\n");
        }
        
    } while(opcao != 0); // DO-WHILE principal

    // Mensagem final usando FOR para estatísticas
    printf("\n=== RELATÓRIO FINAL ===\n");
    printf("Produtos cadastrados no sistema:\n");
    
    for(i = 0; i < totalProdutos; i++) {
        printf("%d. %s\n", i + 1, produtos[i].nome);
    }
    
    printf("\nTotal: %d produtos cadastrados.\n", totalProdutos);
    printf("Sistema encerrado. Obrigado!\n");

    return 0;
}
