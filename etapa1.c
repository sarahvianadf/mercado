#include <stdio.h>

int main() {
    char nome[50];
    float preco;
    int quantidade;

    printf("Digite o nome do produto: ");
    scanf("%s", nome);

    printf("Digite o preco do produto: ");
    scanf("%f", &preco);

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    printf("\n--- DADOS DO PRODUTO ---\n");
    printf("Nome: %s\n", nome);
    printf("Preco: R$%.2f\n", preco);
    printf("Quantidade: %d\n", quantidade);
    printf("Total: R$%.2f\n", preco * quantidade);

    return 0;
}