# 🕵️‍♂️ Detective Quest - Projeto em C

Projeto completo em C implementando estruturas de dados avançadas (árvore binária, árvore de busca e tabela hash) para um jogo de detetive investigativo. Desenvolvido em três níveis progressivos de complexidade.

## 📚 Objetivos de Aprendizado

### ✅ Estruturas de Dados
- **Árvores binárias** para representação do mapa da mansão
- **Árvores de busca binária** para organização categórica de pistas  
- **Tabelas hash** para associação eficiente pista-suspeito
- **Structs e composição** de dados complexos
- **Ponteiros e alocação dinâmica** de memória

### ✅ Algoritmos Fundamentais
- **Travessia em árvores** (pré-ordem, em-ordem, pós-ordem)
- **Busca em árvores binárias** de busca
- **Funções hash** para distribuição eficiente
- **Resolução de colisões** com encadeamento

### ✅ Aplicações Práticas
- **Sistema de exploração** para jogos
- **Catálogo inteligente** de evidências
- **Sistema de associação** para resolução de mistérios
- **Interface de usuário** para jogos de investigação

## 🎯 Estrutura do Projeto

### 🏠 Nível 1 - `arvore_mansao.c`
- **Árvore binária** representando o mapa da mansão
- **Sistema de navegação** entre cômodos
- **Coleta de pistas** em cada local
- **Exploração não-linear** do ambiente

### 📋 Nível 2 - `arvore_pistas.c` 
- **Árvore de busca binária** para organização de pistas
- **Inserção ordenada** por categoria
- **Busca eficiente** por tipo de evidência
- **Sistema de importância** para pistas

### 🔍 Nível 3 - `sistema_integrado.c`
- **Tabela hash** para associação pista-suspeito
- **Sistema integrado** entre todas as estruturas
- **Revelação do culpado** baseada em evidências
- **Menu unificado** com todas as funcionalidades

## 🚀 Como Executar

### Compilação Individual:
```bash
# Nível 1 - Exploração da Mansão
cd src/nivel1
gcc -o ../../bin/nivel1/arvore_mansao.exe arvore_mansao.c
../../bin/nivel1/arvore_mansao.exe

# Nível 2 - Sistema de Pistas
cd ../nivel2
gcc -o ../../bin/nivel2/arvore_pistas.exe arvore_pistas.c
../../bin/nivel2/arvore_pistas.exe

# Nível 3 - Sistema Integrado
cd ../nivel3  
gcc -o ../../bin/nivel3/sistema_integrado.exe sistema_integrado.c
../../bin/nivel3/sistema_integrado.exe

🎮 Elementos do Jogo
🏰 Cômodos da Mansão:

    Entrada Principal

    Sala de Estar

    Biblioteca

    Cozinha

    Quarto Principal

    Escritório

    Jardim

🕵️‍♂️ Suspeitos:

    Chef Gordon

    Sra. Scarlet

    Coronel Mustard

    Sr. Green

    Prof. Plum

    Sra. White

📍 Categorias de Pistas:

    Arma

    Tempo

    Local

    Motivo

    Oportunidade

👨‍💻 Autor

Anderson Assumpção Junior
🎓 Estudante de Análise e Desenvolvimento de Sistemas
🏫 Faculdade Estácio
📚 2º Semestre - Disciplina: Estruturas de Dados
📧 juniorgn7dev@gmail.com
🔗 https://andersondev-silk.vercel.app/
📄 Licença

Este projeto foi desenvolvido para fins educacionais como parte da disciplina de Estruturas de Dados.
O código é aberto para estudo e referência acadêmica.

🚀 Desenvolvido com 💻 C e 🕵️‍♂️ Muito Mistério!