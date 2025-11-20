#include <stdio.h>
#include <string.h>

int main() {
    char nome[50];
    float preco;
    int quantidade;
    int tipo;
    float total, desconto, totalFinal;
    float totalGeral = 0;
    int continuar = 1;
    int produtoCount = 0;
    
    char nomes[100][50];
    float precos[100];
    int quantidades[100];
    int tipos[100];
    float totais[100];
    float descontos[100];
    float totaisFinais[100];

    printf("=== CADASTRO DE PRODUTOS ===\n\n");

    // DO-WHILE para cadastrar produtos
    do {
        printf("\nProduto %d\n", produtoCount + 1);
        
        printf("Nome: ");
        scanf("%s", nome);

        // WHILE para validar preço
        while (1) {
            printf("Preco: ");
            scanf("%f", &preco);
            if (preco > 0) break;
            printf("Preco invalido!\n");
        }

        // WHILE para validar quantidade
        while (1) {
            printf("Quantidade: ");
            scanf("%d", &quantidade);
            if (quantidade > 0) break;
            printf("Quantidade invalida!\n");
        }

        // DO-WHILE para validar tipo
        do {
            printf("Tipo (1-Alimenticio, 2-Eletronico, 3-Vestuario): ");
            scanf("%d", &tipo);
        } while (tipo < 1 || tipo > 3);

        // Cálculos
        total = preco * quantidade;
        desconto = 0;

        if (total >= 500) {
            desconto = total * 0.10;
        } else if (total >= 200) {
            desconto = total * 0.05;
        }

        switch (tipo) {
            case 1: desconto += total * 0.02; break;
            case 2: desconto += total * 0.03; break;
            case 3: desconto += total * 0.05; break;
        }

        totalFinal = total - desconto;
        totalGeral += totalFinal;

        // Armazenar dados
        strcpy(nomes[produtoCount], nome);
        precos[produtoCount] = preco;
        quantidades[produtoCount] = quantidade;
        tipos[produtoCount] = tipo;
        totais[produtoCount] = total;
        descontos[produtoCount] = desconto;
        totaisFinais[produtoCount] = totalFinal;

        produtoCount++;

        printf("Cadastrar outro? (1-Sim, 0-Nao): ");
        scanf("%d", &continuar);

    } while (continuar == 1 && produtoCount < 100);

    // FOR para listar produtos
    printf("\n=== PRODUTOS CADASTRADOS ===\n");
    
    for (int i = 0; i < produtoCount; i++) {
        printf("\nProduto %d:\n", i + 1);
        printf("Nome: %s\n", nomes[i]);
        printf("Preco: R$%.2f\n", precos[i]);
        printf("Quantidade: %d\n", quantidades[i]);
        
        char tipoTexto[12];
        switch (tipos[i]) {
            case 1: strcpy(tipoTexto, "Alimenticio"); break;
            case 2: strcpy(tipoTexto, "Eletronico"); break;
            case 3: strcpy(tipoTexto, "Vestuario"); break;
        }
        printf("Tipo: %s\n", tipoTexto);
        
        printf("Total: R$%.2f\n", totais[i]);
        printf("Desconto: R$%.2f\n", descontos[i]);
        printf("Final: R$%.2f\n", totaisFinais[i]);
    }

    printf("\nTotal geral: R$%.2f (%d produtos)\n", totalGeral, produtoCount);

    return 0;
}
