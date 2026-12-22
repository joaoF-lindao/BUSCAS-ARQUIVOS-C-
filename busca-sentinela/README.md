
# Busca Sequencial com Sentinela em Arquivo Binário

Implementação do algoritmo de busca sequencial com sentinela utilizando C++ e arquivos binários.

## Conceitos utilizados

- Structs para armazenamento de registros.
- Manipulação de arquivos binários.
- Abertura de arquivos com rb+.
- Leitura de registros utilizando fread.
- Escrita de registros utilizando fwrite.
- Posicionamento com fseek.
- Utilização de ftell.
- Técnica de busca com sentinela.

## Funcionamento

O algoritmo utiliza o último registro do arquivo como sentinela temporária.

O código procurado é colocado temporariamente nesse registro, permitindo que a busca percorra o arquivo até encontrar o valor desejado.

Após a pesquisa, o registro original é restaurado e é verificado se o produto realmente existia.

## Complexidade

- Melhor caso: O(1).
- Pior caso: O(n).

## Linguagem

- C++
