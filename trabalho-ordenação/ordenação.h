#ifndef ORDENACAO_H
#define ORDENACAO_H

extern long long int comparacoes;
extern long long int trocas;

void resetar_contadores();

void bubble_sort(int *vetor, int tamanho);
void bubble_sort_parada(int *vetor, int tamanho);

void insercao_direta(int *vetor, int tamanho);
void insercao_binaria(int *vetor, int tamanho);
void insercao_ternaria(int *vetor, int tamanho);

void shell_sort(int *vetor, int tamanho);

void selecao_direta(int *vetor, int tamanho);

void heap_sort(int *vetor, int tamanho);

void quicksort_centro(int *vetor, int inicio, int sim);
void quicksort_mediana(int *vetor, int inicio, int fim);

void merge_sort(int *vetor, int inicio, int fim);
void radiz_sort(int *vetor, int tamanho);
void bucket_sort(int *vetor, int tamanho);

#endif