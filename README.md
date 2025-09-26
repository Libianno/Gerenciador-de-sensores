# Gerenciador de Sensores

Este é um projeto simples em C++ para monitorar dados de múltiplos sensores. O sistema permite adicionar sensores, registrar dados, calcular médias móveis, detectar anomalias e estimar medições futuras através de regressão linear.

## Requisitos

- Um compilador C++ (ex: g++, clang++)
- `make`

## Compilação

Para compilar o projeto, navegue até o diretório raiz (`/Gerenciador de sensores/`) e execute o seguinte comando no terminal. Ele irá compilar todos os arquivos `.cpp` e criar um executável chamado `gerenciador_sensores`.

```bash
make
```

## Execução

Após a compilação bem-sucedida, execute o programa com o seguinte comando:

```bash
./gerenciador_sensores
```

## Funcionalidades

Ao iniciar, o programa carrega alguns dados de exemplo e exibe um menu interativo com as seguintes opções:

-   **`1 - Adicionar sensor`**: Permite adicionar um novo sensor ao sistema. Você será solicitado a fornecer um nome para o sensor.

-   **`2 - Adicionar dado`**: Permite adicionar um novo ponto de dado (com nome e valor) a um sensor existente, que é identificado pelo nome.

-   **`3 - Listar médias móveis`**: Calcula e exibe a média móvel de 3 pontos para os dados de cada sensor. É necessário ter pelo menos 3 pontos de dados em um sensor para que a média seja calculada.

-   **`4 - Listar sensores ordenados`**: Ordena os sensores com base no valor de sua última média móvel (do menor para o maior) e, em seguida, lista os sensores e verifica se há anomalias. Uma anomalia é detectada se a variação percentual entre as duas últimas médias móveis for superior a 10%.

-   **`5 - Estimar próxima medida`**: Utiliza um modelo de regressão linear simples (`y = Ax + B`) para prever qual será o próximo valor de um sensor específico. O programa exibe os coeficientes `A` e `B` da reta e o valor estimado.

-   **`0 - Sair`**: Encerra a execução do programa.