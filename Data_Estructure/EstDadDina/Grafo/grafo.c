#include <stdio.h>
#include <stdlib.h>
#include "grafo.h"


typedef struct no
{
    int destino;
    struct no* prox;
} No;

struct grafo
{
    int GRF_SIZE;
    int directed;
    No **lista;

};


Grafo* criarGrafo(int size)
{
    Grafo* novo = (Grafo*)malloc(sizeof(Grafo));
    if (novo == NULL)
        return novo;

    novo->lista = (No**)malloc(size*sizeof(No*));
    for (int i = 0; i < size; i++)
        novo->lista[i] = NULL;
    
    novo->GRF_SIZE = size;
    
    do
    {
        printf("Direcionado(1/0): ");
        scanf("%d", &(novo->directed));

    } while(novo->directed != 1 && novo->directed != 0);

    return novo;
}

int criaRelacao(Grafo* g, int v1, int v2)
{
    //v1 origem e v2 destino

    if ((v1 >= g->GRF_SIZE || v2 >= g->GRF_SIZE) || (v1 < 0 || v2 < 0) || (v1 == v2))
        return 0;

    No* novo = (No*)malloc(sizeof(No));

    if (novo == NULL)
        return 0;

    novo->destino = v2;
    novo->prox = g->lista[v1];
    g->lista[v1] = novo;

    return 1;
}

int criaAresta(Grafo* g, int v1, int v2)
{
    //Se directed == 1 o grafo é direcionado tendo v1 como origem e v2 como destino
    
    if (!criaRelacao(g, v1, v2))
        return 0;

    if (!g->directed)
        if (!criaRelacao(g, v2, v1))
            return 0;

    return 1;
    
}

void mostraGrafo(Grafo* g)
{
    for (int i = 0; i < g->GRF_SIZE; i++)
    {
        No* atual = g->lista[i];
        printf("v%d => ", i);

        if (atual == NULL)
            printf("VAZIO\n");
        else
            while (atual != NULL)
            {
                printf("v%d%s", atual->destino, (atual->prox == NULL) ? " -> NULL\n" : " -> ");
                atual = atual->prox;
            }
    }
}

void buscaProfundidade(Grafo* g, int l[], int vInic, int cont)
{
    if (cont == 0)
    {
        l[cont] = vInic;
    }

    No* atual = g->lista[vInic];

    while(atual != NULL)
    {
        if (!linearSearch(l, g->GRF_SIZE, atual->destino))
        {
            cont++;
            l[cont] = atual->destino;
            buscaProfundidade(g, l, l[cont], cont);
        }
        
        atual = atual->prox;
    }

}

int linearSearch(int v[], int t, int n)
{
    for (int i = 0; i < t; i++)
        if (v[i] == n)
            return 1;

    return 0;
}