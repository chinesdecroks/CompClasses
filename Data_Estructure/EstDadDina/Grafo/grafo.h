#ifndef _GRAFO_H_
#define _GRAFO_H_

typedef struct grafo Grafo;

Grafo* criarGrafo(int size);
int criaRelacao(Grafo* g, int v1, int v2);
int criaAresta(Grafo* g, int v1, int v2);
void mostraGrafo(Grafo* g);
void buscaProfundidade(Grafo* g, int l[], int vInic, int cont);
int linearSearch(int v[], int t, int n);

#endif