#include <stdio.h>
#include <stdlib.h>

void countingSort (int A[], int B[], int n, int k) { // k = range dos numeros que podem ser
    int i, j;
    int* C = (int*) malloc(sizeof(int)*k);
    for (i = 0; i < k; i++) {
        C[i] = 0;
    }
    for (j = 0; j < n; j++) {
        C[A[j]] = C[A[j]] + 1;
    }
    for (i = 1; i < k; i++) {
        C[i] = C[i] + C[i-1];
    }
    for (j = n-1; j >= 0; j--) {
        B[C[A[j]] - 1] = A[j];
        C[A[j]] = C[A[j]] - 1;
    }
    free(C);
}
// Sempre Θ(k+n), ou seja Θ(do maior entre k e n)
// É bom para pequeno range k de números, e deve haver bastante espaço já que usa dois vetores auxiliares
// Não in loco -> usa DOIS vetores adicionais, um vetor C do range k de numeros para ir contando, e o B para ir reposicionando os numeros corretamente
// SIM ESTÁVEL -> percorre A de tras pra frente, e se um numero foi colocado na posicao x, o proximo numero pra tras de A vai ser colocado na posicao x-1
// Estratégia para números negativos -> Exemplo começa no -30, soma tudo 30 (k soma 30 tambem) pra começar no 0 e no fim subtrai 30 pra voltar ao normal
// Estratégia para números não inteiros -> Exemplo 1,5, multiplica por 2 para tirar a virgula (k dobra de tamanho) e no fim divide por 2

void radixSort (int A[], int d) { // d é o numero de dígitos dos números :)
    int i;
    for (i = d; i >= 1; i--) {
        // countingSort dos elementos de A pelo i-ésimo dígito
        // ou outro algoritmo ESTÁVEL
    }

}

// Quando é possível fazer ordenação linear?
// Viável para números inteiros, com um intervalo de valor não
// demasiadamente grande (mesmo após reescala para tratar
// números negativos ou fracionados intervalares)

int main () {

    int A[10] = {1, 5, 2, 4, 5, 2, 3, 15, 9, 2};
    int B[10];
    // k vai de 0 a 15 -> 16 possiveis numeros
    countingSort(A, B, 10, 16);
    for (int i = 0; i < 10; i++) printf("%d ", B[i]);

    return 0;
}