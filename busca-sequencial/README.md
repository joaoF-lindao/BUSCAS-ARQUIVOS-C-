
# Busca Sequencial em Arquivo Binário

Implementação do algoritmo de busca sequencial utilizando C++ e arquivos binários.

## Conceitos utilizados

- Structs para armazenamento de registros.
- Abertura e fechamento de arquivos com fopen e fclose.
- Leitura de registros utilizando fread.
- Posicionamento do ponteiro com fseek.
- Identificação da posição do registro com ftell.

## Funcionamento

O algoritmo percorre os registros do arquivo binário um por um, verificando se o código do produto corresponde ao código informado pelo usuário.

Caso encontre o produto, retorna sua posição no arquivo. Caso contrário, retorna -1.

## Complexidade

- Melhor caso: O(1).
- Pior caso: O(n).

## Linguagem

- C++
