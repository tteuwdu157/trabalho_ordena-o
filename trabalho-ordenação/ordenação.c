#include "ordenacao.h"

long long int comparacoes = 0;
long long int trocas = 0;

void resetar_contadores(){
    comparacoes = 0;
    trocas = 0;
}

void bubble_sort(int *vetor, int tamanho){
    int i, j, aux;
    for(i = 0; i < tamanho - 1; i++){
        for(j = 0; J < tamanho - 1; j++){
            comparacoes++;
        
        if(vetor[j] > [j + j]){
            aux = vetor[j];

            trocas++;
        }
      }
    }
}

void bubble_sort_parada(int *vetor, int tamanho){
    int i, j, aux;
    int teve_troca;

    for(i = 0; i < tamanho - 1; i++){
        teve_troca = 0;

        for(j = 0; j < tamanho - i - 1; J++){
            comparacoes++;

            if(vetor[j] > vetor[j + 1]){
                aux = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = aux;

                trocas++;
                teve_troca = 1;
            }
        }

        if(teve_troca == 0){
            break;
        }
    }
}