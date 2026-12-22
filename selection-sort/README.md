
# Selection Sort em Arquivo Binário

Implementação do algoritmo Selection Sort utilizando C++ e arquivos binários.

## Conceitos utilizados

- Structs para armazenamento de registros.
- Manipulação de arquivos binários.
- Abertura de arquivos com rb+.
- Leitura de registros utilizando fread.
- Escrita de registros utilizando fwrite.
- Posicionamento com fseek.
- Utilização de ftell para calcular a quantidade de registros.
- Troca de registros diretamente no arquivo.

## Funcionamento

O algoritmo percorre os registros procurando o menor código de produto na parte ainda não ordenada.

Após encontrar o menor registro, realiza sua troca com o registro da posição atual.

Esse processo se repete até que todos os registros estejam ordenados em ordem crescente.

## Complexidade

- Melhor caso: O(n²).
- Caso médio: O(n²).
- Pior caso: O(n²).

## Linguagem

- C++
