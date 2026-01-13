typedef struct grafo {
    int eh_ponderado;
    int grau_maximo;
    int nr_vertices;
    int** arestas;
    float** pesos;
    int* grau;
} grafo;

grafo* cria_grafo();

void adiciona_aresta();

int LiberaGrafo();

void ImprimeGrafo();