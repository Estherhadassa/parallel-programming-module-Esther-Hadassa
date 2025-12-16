# Módulo 03: Programação Paralela – UFAC/Motorola

Este repositório contém as atividades práticas desenvolvidas durante o **Módulo 03: Programação Paralela** do treinamento técnico do projeto **P&D PAVIC-LAB**, parceria **UFAC/Motorola/Flextronics/Fundape**. O módulo abordou conceitos de **programação paralela**, com ênfase em **CUDA** e execução paralela em **GPUs**.

## 📚 Ementa do Módulo 03

- **Datas**: 24/11/2025 – 18/12/2025
- **Disciplina**: Programação Paralela
- **Professor**: Antonio Souto Rodriguez GitHub: [github.com/AntonioRodriguezUFAM]
- **Conteúdo**:
  - Introdução ao estudo de **programação paralela**.
  - Programação em **CUDA**.
  - Aplicações de algoritmos utilizando a linguagem CUDA e as GPUs.


## 🚀 Objetivo do Projeto

Este repositório reúne os experimentos e atividades práticas realizadas durante o módulo, com os seguintes objetivos:

- **Compreender os conceitos de programação paralela** e como aplicá-los na execução concorrente de algoritmos.
- **Explorar a utilização de GPUs** para otimização de algoritmos paralelos, com foco em programação em **CUDA**.
- **Comparar a execução sequencial e paralela**, realizando benchmarks de desempenho.
- **Aplicar programação paralela em tarefas simples**, como **processamento de imagens**, para demonstrar os benefícios da execução paralela.

## 🧑‍💻 Tecnologias Usadas

- **C++**: Linguagem principal para implementação dos algoritmos.
- **CUDA**: Para programação paralela em GPUs.
- **STB**: Biblioteca para carregamento e gravação de imagens (processamento de imagens simples).

## ⚙️ Como Rodar o Projeto

### Pré-requisitos

- **C++ compiler** (MinGW para Windows ou GCC para Linux/macOS).
- **CUDA Toolkit** (necessário para programação GPU com CUDA).
- **STB Image Library**: Biblioteca usada para carregar e salvar imagens.

### Passo a Passo

1. **Clone o repositório**:
   
   git clone https://github.com/yourusername/parallel-programming-lab.git
   cd parallel-programming-lab

2. Instale as dependências:

Baixe e adicione os arquivos stb_image.h e stb_image_write.h no diretório do projeto.

Instale o CUDA Toolkit se planeja usar a programação com GPUs.

3. Compile o código:

#### Para Windows (MinGW):


g++ main_sequencial.cpp filtros.cpp -o sequencial.exe
g++ main_multithread.cpp filtros.cpp -o multithread.exe
Para Linux/macOS:


g++ main_sequencial.cpp filtros.cpp -o sequencial
g++ main_multithread.cpp filtros.cpp -o multithread
Execute o código:

#### Para execução sequencial:


./sequencial

#### Para execução com múltiplas threads:


./multithread

### 🖼️ Processamento de Imagens

O projeto contém experimentos simples de processamento de imagens para demonstrar o uso de programação paralela, incluindo:

#### Filtros de imagem como:

Aplicação de um filtro verde.

Inversão de cores.

Comparação de desempenho entre execução sequencial e paralela.

Análise de tempo de execução para observar a diferença de desempenho entre as abordagens.

### ⏳ Resultados Esperados

Tipo de Execução	Tempo (segundos)
Sequencial	0.XX
Multithread	0.XX

### 🔧 Melhorias Futuras

Programação com CUDA: Implementação de técnicas de programação paralela para GPUs, usando a biblioteca CUDA.

Otimização de Código: Melhorias no desempenho e escalabilidade para grandes volumes de dados.

Novos Algoritmos Paralelos: Exploração de outras técnicas de paralelismo para melhorar a eficiência de processos.



#### 💬 Contato
Esther Hadassa Lima de Carvalho
Email: ifacesther@gmail.com
GitHub: [github.com/Estherhadassa]