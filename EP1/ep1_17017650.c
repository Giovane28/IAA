// Giovane Giroldo da Silva
// NUSP: 17017650

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int contaQuadrantesMax (int** matriz, int n, int linha, int coluna, int** resultado, int i) { // Linha e coluna que inicia a submatriz
    if (n>1) {
        n = n/2;
        int q1 = contaQuadrantesMax(matriz, n, linha, coluna, resultado, i+1); // QUADRANTE 1
        int q2 = contaQuadrantesMax(matriz, n, linha, coluna + n, resultado, i+1); // QUADRANTE 2
        int q3 = contaQuadrantesMax(matriz, n, linha + n, coluna, resultado, i+1); // QUADRANTE 3
        int q4 = contaQuadrantesMax(matriz, n, linha + n, coluna + n, resultado, i+1); // QUADRANTE 4
        int soma = q1 + q2 + q3 + q4;
        if(soma == 4) {
            resultado[i][0] = resultado[i][0] + 1;
            resultado[i+1][0] = resultado[i+1][0] - 4;
            return 1;
        }
        else if(soma == 0) {
            resultado[i][1] = resultado[i][1] + 1;
            resultado[i+1][1] = resultado[i+1][1] - 4;
            return 0;
        }
        else return -5;
    } else {
        if (matriz[linha][coluna] == 1){
            resultado[i][0] = resultado[i][0] + 1;
            return 1;
        } else {
            resultado[i][1] = resultado[i][1] + 1;
            return 0;
        }
    }

}

int main (int argc, char* argv[]) {
    if (argc != 3) {
        printf("Esse programa exige dois argumentos: um inteiro n que representa a ordem da matriz quadrada nxn, e o nome do arquivo de entrada");
        exit(1);
    }

    int i, j, aux; // Auxiliares de for

    int n = atoi(argv[1]); // Converte a ordem da matriz para um inteiro e guarda em n

    // n deve ser válido para o problema
    if (n > 1024) {
        printf("A ordem da matriz nao pode exceder o valor de 1024");
        return -1;
    }
    for (aux = n; aux > 1; aux = aux / 2) {
        if (aux%2) {
            printf("A ordem da matriz deve ser uma potencia de 2!");
            return -1;
        }
    }

    char arquivo[256]; // Nome do arquivo
    strcpy(arquivo, argv[2]); // copia o nome do arquivo passado como parametro para o "arquivo"

    // Abrir e ler o arquivo de entrada
    FILE* entrada = fopen(arquivo, "r");
    if (!entrada) {
        printf("Erro de leitura do arquivo");
        return -1;
    }

    // Alocando matriz NxN
    int** matriz = (int**) malloc(sizeof(int*)*n); // Alocando matriz
    for (int i = 0; i<n; i++) matriz[i] = malloc(sizeof(int)*n);

    // Lendo o arquivo de entrada e criando uma matriz no computador com tais valores
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            fscanf(entrada, "%1d", &matriz[i][j]);
        }
    }

    fclose(entrada);

    // Criando matriz de resultados que deve ter i linhas com i sendo igual a (potencia de 2 de n) + 1
    // Exemplo 16x16, 2 potencia 4, deve ter 5 linhas: 16 8 4 2 1
    // Deve ter 2 colunas, uma coluna 0 que guarda o numero de quadrados maximais brancos e a coluna 1 que guarda os pretos.
    int indice = 0;
    for(aux = n; aux >= 1; aux = aux/2) indice++; // Essencial ser até IGUAL a 1

    int** resultado = (int**) malloc(sizeof(int*)*indice);

    for (i = 0; i < indice; i++){
        resultado[i] = (int*) malloc(sizeof(int)*2);
        resultado[i][0] = 0;
        resultado[i][1] = 0;
    }

    contaQuadrantesMax(matriz, n, 0, 0, resultado, 0);

    // Criando o arquivo de saida
    FILE* saida;
    saida = fopen("saida.txt", "w");

    if(!saida) {
        printf("Nao foi possivel criar o arquivo de saida");
        return -1;
    }

    for(i = 0, aux = n; i < indice; i++) {
        fprintf(saida, "%dx%d %d %d\n", aux, aux, resultado[i][0], resultado[i][1]);
        aux = aux/2;
    }

    fclose(saida);

    // Liberando memória
    for (i = 0; i < indice; i++) free(resultado[i]);
    free(resultado);
    for (i = 0; i < n; i++) free(matriz[i]);
    free(matriz);

    return 0;
}