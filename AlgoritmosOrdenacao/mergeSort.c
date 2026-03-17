#include <stdio.h>
#include <stdlib.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

void merge (int A[], int i, int m, int f) { // A=Arranjo; i,m,f=indices i<=m<=f
    // A[i...m] e A[m+1...f] estao ordenados
    // Intercala os subarranjos

    // Definir tamanho dos subarranjos
    int n1 = m-i+1;
    int n2 = f-m; // f-(m+1)+1

    // Criar cópia dos subarranjos
    // Com SENTINELA

    int* Esq = (int*) malloc(sizeof(int)*(n1+1));
    int* Dir = (int*) malloc(sizeof(int)*(n2+1));

    Esq[n1] = __INT_MAX__;
    Dir[n2] = __INT_MAX__;

    for (int j = 0; j < n1; j++) {
        Esq[j] = A[i+j];
    }
    for (int j = 0; j < n2; j++) {
        Dir[j] = A[m+1+j];
    }

    int kE = 0;
    int kD = 0;
    
    for (int k = i; k <= f; k++) {
        if (Esq[kE] <= Dir[kD]) {
            A[k] = Esq[kE];
            kE++;
        } else {
            A[k] = Dir[kD];
            kD++;
        }
    }
}

void mergeSort (int A[], int i, int f) {
    if(i < f) {
        int m = (i + f) / 2; // Divide
        mergeSort(A, i, m); // Conquista
        mergeSort(A, m + 1, f); // Conquista
        merge(A, i, m, f); // Combina

        // testando
        printarVetor(A);
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    mergeSort(A, 0, 9);

    return 0;
} 

// NAO IN LOCO
// ESTAVEL

// Sem melhor caso, sempre divide e conquista

// COMPLEXIDADE DE TEMPO T(n):
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(nlogn)
// Caso medio: Θ(nlogn)

// NUMERO DE COMPARACOES C(n):
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(nlogn)
// Caso medio: Θ(nlogn)

// NUMERO DE MOVIMENTACOES M(n): 
// Melhor caso: Θ(nlogn)
// Pior caso: Θ(nlogn)
// Caso medio: Θ(nlogn)

// Boa escolha quando não se conhece o vetor, tudo é sempre constante
// Não é in loco logo deve haver espaço para os vetores auxiliares