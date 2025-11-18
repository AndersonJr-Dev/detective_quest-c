#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Pista {
    char categoria[30];
    char descricao[100];
    int importancia;
} Pista;

typedef struct NoPista {
    Pista pista;
    struct NoPista* esquerda;
    struct NoPista* direita;
} NoPista;

NoPista* criarNoPista(char categoria[], char descricao[], int importancia) {
    NoPista* novo = (NoPista*)malloc(sizeof(NoPista));
    strcpy(novo->pista.categoria, categoria);
    strcpy(novo->pista.descricao, descricao);
    novo->pista.importancia = importancia;
    novo->esquerda = NULL;
    novo->direita = NULL;
    return novo;
}

NoPista* inserirPista(NoPista* raiz, char categoria[], char descricao[], int importancia) {
    if (raiz == NULL) return criarNoPista(categoria, descricao, importancia);
    
    int comparacao = strcmp(categoria, raiz->pista.categoria);
    if (comparacao < 0) {
        raiz->esquerda = inserirPista(raiz->esquerda, categoria, descricao, importancia);
    } else if (comparacao > 0) {
        raiz->direita = inserirPista(raiz->direita, categoria, descricao, importancia);
    }
    return raiz;
}

void exibirPistasOrdenadas(NoPista* raiz) {
    if (raiz == NULL) return;
    
    exibirPistasOrdenadas(raiz->esquerda);
    printf("📋 [%s] %s (Importância: %d/10)\n", 
           raiz->pista.categoria, raiz->pista.descricao, raiz->pista.importancia);
    exibirPistasOrdenadas(raiz->direita);
}

NoPista* buscarPistaPorCategoria(NoPista* raiz, char categoria[]) {
    if (raiz == NULL || strcmp(raiz->pista.categoria, categoria) == 0) {
        return raiz;
    }
    
    if (strcmp(categoria, raiz->pista.categoria) < 0) {
        return buscarPistaPorCategoria(raiz->esquerda, categoria);
    } else {
        return buscarPistaPorCategoria(raiz->direita, categoria);
    }
}

void liberarArvorePistas(NoPista* raiz) {
    if (raiz == NULL) return;
    liberarArvorePistas(raiz->esquerda);
    liberarArvorePistas(raiz->direita);
    free(raiz);
}

int main() {
    NoPista* arvorePistas = NULL;
    int opcao;
    char categoria[30], descricao[100];
    int importancia;
    
    printf("🕵️‍♂️=== DETECTIVE QUEST - NÍVEL 2: SISTEMA DE PISTAS ===\n");
    
    // Adicionar algumas pistas iniciais
    arvorePistas = inserirPista(arvorePistas, "Arma", "Faca missing do bloco de facas", 8);
    arvorePistas = inserirPista(arvorePistas, "Tempo", "Relógio parado às 21:47", 7);
    arvorePistas = inserirPista(arvorePistas, "Local", "Porta arranhada - entrada forçada", 6);
    
    do {
        printf("\n--- MENU DE PISTAS ---\n");
        printf("1. Adicionar nova pista\n");
        printf("2. Exibir todas as pistas (ordenadas)\n");
        printf("3. Buscar pista por categoria\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);
        getchar(); // Limpar buffer
        
        switch(opcao) {
            case 1:
                printf("Categoria: ");
                fgets(categoria, 30, stdin); categoria[strcspn(categoria, "\n")] = 0;
                printf("Descrição: ");
                fgets(descricao, 100, stdin); descricao[strcspn(descricao, "\n")] = 0;
                printf("Importância (1-10): ");
                scanf("%d", &importancia);
                arvorePistas = inserirPista(arvorePistas, categoria, descricao, importancia);
                printf("✅ Pista adicionada com sucesso!\n");
                break;
                
            case 2:
                printf("\n=== PISTAS COLETADAS ===\n");
                exibirPistasOrdenadas(arvorePistas);
                break;
                
            case 3:
                printf("Categoria para buscar: ");
                fgets(categoria, 30, stdin); categoria[strcspn(categoria, "\n")] = 0;
                NoPista* resultado = buscarPistaPorCategoria(arvorePistas, categoria);
                if (resultado != NULL) {
                    printf("🔍 Pista encontrada: %s (Importância: %d/10)\n", 
                           resultado->pista.descricao, resultado->pista.importancia);
                } else {
                    printf("❌ Nenhuma pista encontrada na categoria '%s'\n", categoria);
                }
                break;
                
            case 0:
                printf("Encerrando sistema de pistas...\n");
                break;
                
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);
    
    liberarArvorePistas(arvorePistas);
    return 0;
}