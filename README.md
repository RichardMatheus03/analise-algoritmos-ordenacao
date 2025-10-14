Richard_Matheus_20240023956

Disciplina IMD0029 - ESTRUTURA DE DADOS BÁSICAS I - T01 (2025.2)

## Introdução

### Objetivos do trabalho

Este trabalho tem como objetivo disponibilizar e analisar implementações de cinco algoritmos clássicos de ordenação: **Bubble Sort, Insertion Sort, Selection Sort, Merge Sort e Quick Sort**. O repositório associado contém o código de cada algoritmo, permitindo tanto a execução prática quanto a comparação de seus desempenhos em diferentes cenários.

Além disso, o estudo busca relacionar as **métricas coletadas na execução real** desses algoritmos com o **conhecimento teórico já consolidado** sobre seu funcionamento, oferecendo uma visão prática de como as diferenças de complexidade influenciam a eficiência e o tempo de execução em situações distintas.

### Importância dos algoritmos de ordenação na computação

Os algoritmos de ordenação possuem um papel fundamental na ciência da computação, pois servem de base para a solução de diversos problemas mais complexos. Eles são utilizados em operações de busca, organização de dados em bancos de dados, otimização de consultas, compressão de arquivos e até em sistemas de inteligência artificial. Além disso, o estudo desses algoritmos é essencial para compreender conceitos de **análise de complexidade, eficiência computacional e estrutura de dados**, tornando-se parte indispensável da formação de profissionais da área de tecnologia.

## Fundamentação teórica

### Descrição dos algoritmos

- Bubble sort

O Bubble Sort funciona percorrendo repetidamente uma lista de elementos, comparando pares de itens adjacentes e trocando-os se estiverem fora de ordem, até que a lista inteira esteja ordenada

**Melhor caso:** Quando a lista já está ordenada O(n)

**Pior caso:** Quando a lista está ordenada de forma inversa O(n²)

**Caso médio:** Quando a lista está ordenada aleatoriamente O(n²)

- Insertion Sort

O Insertion Sort funciona construindo uma lista ordenada gradualmente. A cada iteração, um elemento é retirado da parte não ordenada e inserido na posição correta dentro da parte já ordenada, repetindo o processo até que todos os elementos estejam organizados.

**Melhor caso:** Quando a lista já está ordenada O(n)

**Pior caso:** Quando a lista está ordenada de forma inversa O(n²)

**Caso médio:** Quando a lista está ordenada aleatoriamente O(n²)

- Selection Sort

O Selection Sort funciona percorrendo a lista e selecionando, a cada iteração, o menor elemento da parte não ordenada, trocando-o com o primeiro elemento dessa parte. O processo se repete até que todos os elementos estejam ordenados.

**Melhor caso:** Quando a lista já está ordenada O(n²)

**Pior caso:** Quando a lista está ordenada de forma inversa O(n²)

**Caso médio:** Quando a lista está ordenada aleatoriamente O(n²)

- Merge Sort

O Merge Sort funciona utilizando a técnica de divisão e conquista, dividindo recursivamente a lista em duas metades até que reste apenas um elemento em cada parte, e em seguida mesclando essas partes de forma ordenada até reconstruir a lista completa.

**Melhor caso:** Quando a lista já está ordenada O(n log n)

**Pior caso:** Quando a lista está ordenada de forma inversa O(n log n)

**Caso médio:** Quando a lista está ordenada aleatoriamente O(n log n)

- Quick Sort

O Quick Sort funciona escolhendo um elemento chamado pivô e particionando a lista em duas sublistas: uma com elementos menores que o pivô e outra com elementos maiores. O processo é repetido recursivamente até que a lista esteja ordenada.

**Melhor caso:** Quando o pivô divide a lista em partes iguais O(n log n)

**Pior caso:** Quando o pivô divide a lista em partes muito desbalanceadas (ex.: lista já ordenada) O(n²)

**Caso médio:** Quando a lista está ordenada aleatoriamente O(n log n)

## Metodologia

### Descrição dos tipos de dados gerados

Os dados gerados para os testes desse trabalho foram gerados dinamicamente de acordo com algoritmos implementados em c++, com o código fonte disponível no arquivo [gerar_arrays.cpp](https://github.com/RichardMatheus03/analise-algoritmos-ordenacao/blob/main/gerar_arrays.cpp)

Esses algoritmos são capazes de gerar dados com um tamanho dinâmica definido pelo testador, para esse trabalho foi implementado três algoritmos de geração de dados 

- array ordenado
- array inversamente ordenado
- array ordenado parcialmente (60% ordenado)

### Código fonte para geração dos resultados

Os gráficos de desempenho dos algotimos individuais foram gerados usando a biblioteca python matplotlib e podem ser acessados a partir do código fonte no arquivo [grafico.ipynb](https://github.com/RichardMatheus03/analise-algoritmos-ordenacao/blob/main/grafico.ipynb) no repositório do trabalho

Os gráficos com desempenho dos 5 algoritmos agrupados, tanto o gráfico cartesiano quanto o de barras foram gerados usando a ferramente de IA chatGPT a partir dos dados gerados na execução do algoritmos escrito em c++ disponível no arquivo [coleta_metricas.cpp](https://github.com/RichardMatheus03/analise-algoritmos-ordenacao/blob/main/coleta_metricas.cpp)

## Análises gráficas

### Análises comparativas dos algoritmos

Os gráficos a seguir comparam o desempenho de cada algoritmo para os diferentes tipos de entradas gerados

- O tempo de execução para os 3 tipos de entradas e os 5 algoritmos diferentes (gráfico gerado com chatgpt)

![image.png](attachment:b0fa0bce-376e-4033-b22c-b28db690ee11:image.png)

- Gráfico em barras para as mesmas métricas

![image.png](attachment:73579170-d998-43ac-9ae9-468e170c9d68:image.png)

## Discurssão individual sobre os resultados

### **Bubble Sort**

> Aleatório ≈ 1.20s | Quase ordenado ≈ 0.99s | Inversamente ordenado ≈ 1.42s
> 

Empiricamente lento, e melhora ligeiramente quando o array está quase ordenado — coerente com a teoria:

- No caso **melhor**, ele pode parar cedo (O(n)), se houver verificação de trocas.
- Mas normalmente, cada execução ainda percorre o array várias vezes, mantendo o custo quadrático.

![image.png](attachment:f8554be4-8485-4803-b1d9-558bcc031bb6:image.png)

### **Selection Sort**

> Aleatório ≈ 0.36s | Quase ordenado ≈ 0.36s | Inversamente ordenado ≈ 0.38s
> 

Tempo quase constante — praticamente não depende da ordem inicial.

- Isso mostra como o selection sort depende quase que apenas do número de entradas, fazendo quase sempre o mesmo tempo para diferentes complexidades de entrada.

![image.png](attachment:d846c650-eeca-4b75-8531-83a8a5641608:image.png)

### **Insertion Sort**

> Aleatório ≈ 0.26s | Quase ordenado ≈ 0.17s | Inversamente ordenado ≈ 0.53s
> 

De forma oposta ao selection sort, aqui vemos forte dependência da ordem dos dados, exatamente como estudado:

- Quase ordenado → próximo de **O(n)**
- Aleatório → **O(n²)**
- Inversamente ordenado → pior caso, com muitas trocas.

![image.png](attachment:f32e6736-76e4-4668-9ca1-ad156ea4c5f4:image.png)

### **Merge Sort**

> Aleatório ≈ 0.009s | Quase ordenado ≈ 0.009s | Inversamente ordenado ≈ 0.007s
> 

Extremamente rápido e constante entre diferentes ordens — também coerente com a teoria:

- A divisão e mesclagem sempre acontecem em O(n log n), independente da ordem dos dados.
- Pequenas variações devem-se ao custo de merge e ao sistema operacional.

![image.png](attachment:ecbc5acd-c7cd-4423-b3c0-9334e3aaffa5:image.png)

### **Quick Sort**

> Aleatório ≈ 0.0056s | Quase ordenado ≈ 0.0047s | Inversamente ordenado ≈ 0.74s
> 

Comportamento analisado:

- Para arrays aleatórios, Quick Sort é o ****mais rápido na prática, graças à localidade de memória e escolha otimizada do pivô.
- Mas no caso inversamente ordenado, ele cai para o pior caso O(n²) se o pivô escolhido for sempre o primeiro ou último elemento.
- Demonstra a otimização robusta do algoritmo, porém muito sensível ao pior caso, sendo drásticamente afetado como demonstrado no gráfico

![image.png](attachment:162794af-9900-4f3d-bcfc-e001a6893562:image.png)

### Considerações sobre as análises

A divergência de resultados entre máquinas distintas não se deve apenas aos algoritmos, mas também a fatores como hardware e ambiente de sistema.

Os gráficos das análises individuais e agrupadas podem apresentar pequenas diferenças, pois são gerados em execuções distintas. Variações pouco significativas devem ser desconsideradas.
