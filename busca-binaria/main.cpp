
#include <stdio.h>
#include <string.h>

struct TPproduto
{
    int codProd, estoque;
    float preco;
    char descri[30];
};

// Cria um arquivo de exemplo
void criarArquivo()
{
    FILE *ptr = fopen("produtos.dat", "wb");
    TPproduto prod;

    for(int i = 1; i <= 10; i++)
    {
        prod.codProd = i * 10;
        prod.estoque = i * 5;
        prod.preco = i * 10.0;

        sprintf(prod.descri, "Produto %d", i);

        fwrite(&prod, sizeof(TPproduto), 1, ptr);
    }

    fclose(ptr);
}

// Busca binaria no arquivo
long buscaBinaria(int cod)
{
    FILE *ptr = fopen("produtos.dat", "rb");
    TPproduto prod;

    long pos;
    int inicio, fim, meio;

    fseek(ptr, 0, SEEK_END);
    fim = ftell(ptr) / sizeof(TPproduto) - 1;

    inicio = 0;

    while(inicio <= fim)
    {
        meio = (inicio + fim) / 2;

        fseek(ptr, meio * sizeof(TPproduto), SEEK_SET);
        fread(&prod, sizeof(TPproduto), 1, ptr);

        if(prod.codProd == cod)
        {
            pos = ftell(ptr) - sizeof(TPproduto);
            fclose(ptr);
            return pos;
        }
        else
            if(cod > prod.codProd)
                inicio = meio + 1;
            else
                fim = meio - 1;
    }

    fclose(ptr);
    return -1;
}

int main()
{
    TPproduto prod;
    int cod;
    long pos;

    criarArquivo();

    printf("Digite o codigo do produto: ");
    scanf("%d", &cod);

    pos = buscaBinaria(cod);

    if(pos != -1)
    {
        FILE *ptr = fopen("produtos.dat", "rb");

        fseek(ptr, pos, SEEK_SET);
        fread(&prod, sizeof(TPproduto), 1, ptr);

        printf("\nProduto encontrado!");
        printf("\nCodigo: %d", prod.codProd);
        printf("\nDescricao: %s", prod.descri);
        printf("\nEstoque: %d", prod.estoque);
        printf("\nPreco: %.2f", prod.preco);

        fclose(ptr);
    }
    else
        printf("\nProduto nao encontrado!");

    return 0;
}
