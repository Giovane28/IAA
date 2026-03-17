#include <stdio.h>

void printarVetor (int A[]) {
    for (int n = 0; n < 10 ; n++) printf("%d ", A[n]);
    printf("\n");
}

int pai (int i) {
    return i/2;
}

int filhoEsquerdo (int i) {
    return 2*i;
}

int filhoDireito (int i) {
    return 2*i+1;
}

void refazHeapMaximo (int A[], int i, int n) {
    int maior;
    int l = filhoEsquerdo(i);
    int r = filhoDireito(i);

    if (l <= n && A[l] > A[i]) maior = l;
    else maior = i;
    if (r <= n && A[r] > A[maior]) maior = r;

    if (maior != i) {
        int aux = A[i];
        A[i] = A[maior];
        A[maior] = aux;
        refazHeapMaximo(A, maior, n);
    }
}

void constroiHeapMaximo (int A[], int n) {
    int i;
    for (i = n/2; i >= 1; i--) {
        refazHeapMaximo (A, i, n);
    } 
}

void heapSort(int A[], int n) {
    int i;
    constroiHeapMaximo(A, n);
    for (i = n; i >= 2; i--) {
        int aux = A[1];
        A[1] = A[i];
        A[i] = aux;
        refazHeapMaximo(A, 1, i-1);
    }
}

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    heapSort(A, 10);
    for (int k = 0; k < 10; k++) printf("%d ", A[k]);

    return 0;
}

// IN LOCO
// NAO ESTAVEL

// Não tem melhor caso, faz a mesma coisa pra tudo, faz o heap máximo, joga o maior pro final etc etc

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

// Quase igual a complexidade do merge, mas é in loco
// 