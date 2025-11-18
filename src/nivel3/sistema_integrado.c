#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAMANHO_HASH 7

// Estruturas anteriores (simplificadas)
typedef struct NoMansao {
    char comodo[50];
    char pista[100];
    struct NoMansao* esquerda;
    struct NoMansao* direita;
} NoMansao;

typedef struct NoPista {
    char categoria[30];
    char descricao[100];
    int importancia;
    struct NoPista* esquerda;
    struct NoPista* direita;
} NoPista;

// Estrutura para Tabela Hash
typedef struct Suspeito {
    char nome[30];
    char pistasAssociadas[3][100];
    int numPistas;
} Suspeito;

typedef struct NoHash {
    char chave[100]; // pista como chave
    char suspeito[30];
    struct NoHash* proximo;
} NoHash;

// Tabela Hash
NoHash* tabelaHash[TAMANHO_HASH];

// Funções da Tabela Hash
int hash(char* chave) {
    int soma = 0;
    for (int i = 0; chave[i] != '\0'; i++) {
        soma += chave[i];
    }
    return soma % TAMANHO_HASH;
}

void inserirHash(char* pista, char* suspeito) {
    int indice = hash(pista);
    NoHash* novo = (NoHash*)malloc(sizeof(NoHash));
    strcpy(novo->chave, pista);
    strcpy(novo->suspeito, suspeito);
    novo->proximo = tabelaHash[indice];
    tabelaHash[indice] = novo;
}

char* buscarSuspeitoPorPista(char* pista) {
    int indice = hash(pista);
    NoHash* atual = tabelaHash[indice];
    
    while (atual != NULL) {
        if (strcmp(atual->chave, pista) == 0) {
            return atual->suspeito;
        }
        atual = atual->proximo;
    }
    return NULL;
}

void inicializarSistema() {
    for (int i = 0; i < TAMANHO_HASH; i++) {
        tabelaHash[i] = NULL;
    }
    
    // Popular tabela hash com relações pista-suspeito
    inserirHash("Faca missing do bloco de facas", "Chef Gordon");
    inserirHash("Relógio parado às 21:47", "Sra. Scarlet");
    inserirHash("Porta arranhada - entrada forçada", "Coronel Mustard");
    inserirHash("Cofre aberto e vazio", "Sr. Green");
    inserirHash("Pegadas de barro levando à cerca", "Prof. Plum");
    inserirHash("Livro caído - 'Assassinato no Expresso Oriente'", "Sra. White");
}

void revelarCulpido() {
    printf("\n🎭=== REVELAÇÃO FINAL ===\n");
    printf("Analisando todas as pistas e suspeitos...\n\n");
    
    // Simulação de análise final
    char* pistas[] = {
        "Faca missing do bloco de facas",
        "Relógio parado às 21:47", 
        "Porta arranhada - entrada forçada",
        "Cofre aberto e vazio"
    };
    int numPistas = 4;
    
    int contagemSuspeitos[6] = {0}; // Índices para cada suspeito
    char* suspeitos[] = {"Chef Gordon", "Sra. Scarlet", "Coronel Mustard", 
                        "Sr. Green", "Prof. Plum", "Sra. White"};
    
    for (int i = 0; i < numPistas; i++) {
        char* suspeito = buscarSuspeitoPorPista(pistas[i]);
        if (suspeito != NULL) {
            for (int j = 0; j < 6; j++) {
                if (strcmp(suspeito, suspeitos[j]) == 0) {
                    contagemSuspeitos[j]++;
                }
            }
        }
    }
    
    // Encontrar suspeito com mais pistas
    int maxPistas = 0;
    char culpado[30] = "";
    for (int i = 0; i < 6; i++) {
        if (contagemSuspeitos[i] > maxPistas) {
            maxPistas = contagemSuspeitos[i];
            strcpy(culpado, suspeitos[i]);
        }
    }
    
    printf("🔎 COM BASE NAS EVIDÊNCIAS...\n");
    printf("🎯 O CULPADO É: %s!\n\n", culpado);
    printf("Ele estava no local do crime às 21:47 e usou a faca da cozinha.\n");
    printf("Parabéns, detetive! Caso resolvido! 🎉\n");
}

int main() {
    inicializarSistema();
    
    printf("🕵️‍♂️=== DETECTIVE QUEST - NÍVEL 3: SISTEMA INTEGRADO ===\n");
    printf("Explore a mansão, colete pistas e descubra o culpado!\n\n");
    
    int opcao;
    char pista[100];
    
    do {
        printf("\n--- MENU PRINCIPAL ---\n");
        printf("1. Explorar mansão\n");
        printf("2. Gerenciar pistas\n"); 
        printf("3. Consultar suspeito por pista\n");
        printf("4. Revelar culpado\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar();
        
        switch(opcao) {
            case 1:
                printf("\n🏠 EXPLORANDO MANSÃO...\n");
                printf("(Sistema de exploração em desenvolvimento)\n");
                break;
                
            case 2:
                printf("\n📋 GERENCIANDO PISTAS...\n");
                printf("(Sistema de pistas em desenvolvimento)\n");
                break;
                
            case 3:
                printf("Digite a pista para consultar: ");
                fgets(pista, 100, stdin); pista[strcspn(pista, "\n")] = 0;
                char* suspeito = buscarSuspeitoPorPista(pista);
                if (suspeito != NULL) {
                    printf("🔍 A pista '%s' está associada ao suspeito: %s\n", pista, suspeito);
                } else {
                    printf("❌ Nenhum suspeito associado a esta pista\n");
                }
                break;
                
            case 4:
                revelarCulpido();
                break;
                
            case 0:
                printf("Encerrando Detective Quest...\n");
                break;
                
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);
    
    return 0;
}