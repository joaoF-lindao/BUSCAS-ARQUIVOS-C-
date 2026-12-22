
# Busca Binária em Arquivo Binário

Implementação do algoritmo de busca binária utilizando C++ e arquivos binários.

## Conceitos utilizados

- Structs para armazenar registros.
- Manipulação de arquivos com fopen e fclose.
- Leitura de registros com fread.
- Posicionamento com fseek.
- Utilização de ftell para identificar posições.
- Busca utilizando inicio, fim e meio.

## Funcionamento

O algoritmo divide repetidamente o intervalo de pesquisa pela metade até encontrar o código desejado ou concluir que o registro não existe.

## Requisito

Os registros precisam estar ordenados pelo código do produto.

## Linguagem

C++
