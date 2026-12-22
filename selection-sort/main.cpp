
#include <stdio.h>
#include <string.h>

struct TPproduto
{
    int codProd, estoque;
    float preco;
    char descri[30];
};

void criarArquivo()
{
    FILE *ptr = fopen("produtos.dat", "wb");
    TPproduto prod;

    for(int i = 1; i <= 10; i++)
    {
        prod.codProd = (11 - i) * 10;
        prod.estoque = i * 5;
        prod.preco = i * 10.0;

        sprintf(prod.descri, "Produto %d", i);

        fwrite(&prod, sizeof(TPproduto), 1, ptr);
    }

    fclose(ptr);
}

void selectionSort()
{
    FILE *ptr = fopen("produtos.dat", "rb+");
    TPproduto prod, menor, aux;

    long TL, i, j, posMenor;

    fseek(ptr, 0, SEEK_END);
    TL = ftell(ptr) / sizeof(TPproduto);

    for(i = 0; i < TL - 1; i++)
    {
        posMenor = i;

        fseek(ptr, posMenor * sizeof(TPproduto), SEEK_SET);
        fread(&menor, sizeof(TPproduto), 1, ptr);

        for(j = i + 1; j < TL; j++)
        {
            fseek(ptr, j * sizeof(TPproduto), SEEK_SET);
            fread(&prod, sizeof(TPproduto), 1, ptr);

            if(prod.codProd < menor.codProd)
            {
                menor = prod;
                posMenor = j;
            }
        }

        if(posMenor != i)
        {
            fseek(ptr, i * sizeof(TPproduto), SEEK_SET);
            fread(&aux, sizeof(TPproduto), 1, ptr);

            fseek(ptr, i * sizeof(TPproduto), SEEK_SET);
            fwrite(&menor, sizeof(TPproduto), 1, ptr);

            fseek(ptr, posMenor * sizeof(TPproduto), SEEK_SET);
            fwrite(&aux, sizeof(TPproduto), 1, ptr);
        }
    }

    fclose(ptr);
}

void exibirArquivo()
{
    FILE *ptr = fopen("produtos.dat", "rb");
    TPproduto prod;

    printf("\nPRODUTOS ORDENADOS:\n");

    while(fread(&prod, sizeof(TPproduto), 1, ptr) == 1)
    {
        printf("\nCodigo: %d", prod.codProd);
        printf("\nDescricao: %s", prod.descri);
        printf("\nEstoque: %d", prod.estoque);
        printf("\nPreco: %.2f\n", prod.preco);
    }

    fclose(ptr);
}

int main()
{
    criarArquivo();

    printf("ANTES DA ORDENACAO:");
    exibirArquivo();

    selectionSort();

    printf("\nDEPOIS DA ORDENACAO:");
    exibirArquivo();

    return 0;
}
