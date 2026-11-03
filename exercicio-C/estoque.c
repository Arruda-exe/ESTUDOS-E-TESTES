#include <stdio.h>

// Quantidade de produtos que serao cadastrados
#define TOTAL_PRODUTOS 3

// Estrutura que representa um produto do estoque
typedef struct {
    int codigo;       // Codigo de identificacao do produto
    char nome[50];    // Nome do produto (ate 49 caracteres + '\0')
    float preco;      // Preco unitario
    int quantidade;   // Quantidade disponivel em estoque
} Produto;

// Calcula o valor total em estoque de um produto (preco x quantidade)
float calcularValorEstoque(Produto p) {
    return p.preco * p.quantidade;
}

// Mostra na tela todas as informacoes de um produto
void exibirProduto(Produto p) {
    printf("\nCodigo: %d\n", p.codigo);
    printf("Nome: %s\n", p.nome);
    printf("Preco unitario: R$ %.2f\n", p.preco);
    printf("Quantidade em estoque: %d\n", p.quantidade);
    printf("Valor total em estoque: R$ %.2f\n", calcularValorEstoque(p));
}

int main() {
    Produto produtos[TOTAL_PRODUTOS]; // Vetor que guarda os produtos cadastrados
    float totalLoja = 0;              // Soma do valor em estoque de todos os produtos
    int i;

    // Cadastro: le os dados de cada produto digitados pelo usuario
    for (i = 0; i < TOTAL_PRODUTOS; i++) {
        printf("\n--- Cadastro do produto %d ---\n", i + 1);

        printf("Codigo: ");
        scanf("%d", &produtos[i].codigo);

        // O espaco antes de % ignora o Enter que sobrou da leitura anterior;
        // %49[^\n] le o nome inteiro (com espacos) ate o Enter, no maximo 49 caracteres
        printf("Nome: ");
        scanf(" %49[^\n]", produtos[i].nome);

        printf("Preco unitario: ");
        scanf("%f", &produtos[i].preco);

        printf("Quantidade em estoque: ");
        scanf("%d", &produtos[i].quantidade);
    }

    // Exibicao: mostra cada produto e acumula o valor total da loja
    printf("\n===== PRODUTOS CADASTRADOS =====\n");
    for (i = 0; i < TOTAL_PRODUTOS; i++) {
        exibirProduto(produtos[i]);
        totalLoja += calcularValorEstoque(produtos[i]);
    }

    // Resultado final: valor total de todo o estoque
    printf("\n================================\n");
    printf("Valor total do estoque da loja: R$ %.2f\n", totalLoja);

    return 0;
}
