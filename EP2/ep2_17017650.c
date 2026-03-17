// Giovane Giroldo da Silva
// NUSP: 17017650

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct {
    float peso;
    float valor;
} OBJETO;

void troca (OBJETO* a, OBJETO* b) {
    OBJETO aux;
    aux = *a;
    *a = *b;
    *b = aux;
}

void ordenaMenorPeso (OBJETO* objetos, int n) {
    int i, fim;
    OBJETO aux;
    bool trocou = false;
    for (fim = n-1; fim > 0; fim--) {
        trocou = false;
        for (i = 0; i < fim; i++) {
            if (objetos[i].peso > objetos[i+1].peso) {
                troca(&objetos[i], &objetos[i+1]);
                trocou = true;
            }
            if (objetos[i].peso == objetos [i+1].peso) {
                if (objetos[i].valor < objetos[i+1].valor) {
                    troca(&objetos[i], &objetos[i+1]);
                    trocou = true;
                }
            }
        }
        if (!trocou) break;
    }
}

void ordenaMaiorValor (OBJETO* objetos, int n) {
    int i, fim;
    OBJETO aux;
    bool trocou = false;
    for (fim = n-1; fim > 0; fim--) {
        trocou = false;
        for (i = 0; i < fim; i++) {
            if (objetos[i].valor < objetos[i+1].valor) {
                troca(&objetos[i], &objetos[i+1]);
                trocou = true;
            }
            if (objetos[i].valor == objetos [i+1].valor) {
                if (objetos[i].peso > objetos[i+1].peso) {
                    troca(&objetos[i], &objetos[i+1]);
                    trocou = true;
                }
            }
        }
        if (!trocou) break;
    }
}

void ordenaMaiorValorPorPeso (OBJETO* objetos, int n) {
    int i, fim;
    OBJETO aux;
    bool trocou = false;
    for (fim = n-1; fim > 0; fim--) {
        trocou = false;
        for (i = 0; i < fim; i++) {
            float VP1 = objetos[i].valor / objetos[i].peso;
            float VP2 = objetos[i+1].valor / objetos[i+1].peso;
            if (VP1 < VP2) {
                troca(&objetos[i], &objetos[i+1]);
                trocou = true;
            }
            if (VP1 == VP2) {
                if (objetos[i].peso < objetos[i+1].peso) {
                    troca(&objetos[i], &objetos[i+1]);
                    trocou = true;
                }
            }
        }
        if (!trocou) break;
    }
}

void algoritmoGuloso (OBJETO* objetos, int n, float* capacidade, float* pesoTotal, float* valorTotal, int* numeroTotal) {
    int i = 0;
    *pesoTotal = 0;
    *valorTotal = 0;
    *numeroTotal = 0;
    float capacidadeAux = *capacidade;
    for (i = 0; i < n; i++) {
        if (capacidadeAux - objetos[i].peso < 0) continue;
        capacidadeAux = capacidadeAux - objetos[i].peso;
        *pesoTotal = *pesoTotal + objetos[i].peso;
        *valorTotal = *valorTotal + objetos[i].valor;
        (*numeroTotal)++;
        if (capacidadeAux == 0) break;
    }
}

void printarResposta (FILE* saida, char titulo[256], float c, float p, float v, int n) {
    fprintf(saida, "Testando Criterio de Selecao: '%s'\n",titulo);
    fprintf(saida, "Peso maximo:\t%.1f\n", c);
    fprintf(saida, "Peso usado:\t%.1f\n", p);
    fprintf(saida, "Valor carregado:\t%.1f\n", v);
    fprintf(saida, "Numero de objetos:\t%d\n", n);
}

void testarCriterios (FILE* saida, OBJETO* objetos, int n, float capacidade) {
    float pesoTotal;
    float valorTotal;
    int numeroTotal;

    ordenaMenorPeso(objetos, n);
    algoritmoGuloso (objetos, n, &capacidade, &pesoTotal, &valorTotal, &numeroTotal);
    printarResposta(saida, "Menor Peso", capacidade, pesoTotal, valorTotal, numeroTotal);

    fprintf(saida, "\n");

    ordenaMaiorValor(objetos, n);
    algoritmoGuloso (objetos, n, &capacidade, &pesoTotal, &valorTotal, &numeroTotal);
    printarResposta(saida, "Maior Valor", capacidade, pesoTotal, valorTotal, numeroTotal);

    fprintf(saida, "\n");

    ordenaMaiorValorPorPeso(objetos, n);
    algoritmoGuloso (objetos, n, &capacidade, &pesoTotal, &valorTotal, &numeroTotal);
    printarResposta(saida, "Maior Valor Dividido pelo Peso", capacidade, pesoTotal, valorTotal, numeroTotal);
}

int main (int argc, char* argv[]) {
    if (argc != 3) {
        printf("Esse programa exige dois argumentos: o nome do arquivo de entrada e o nome do arquivo de saída!");
        exit(1);
    }

    int i, j; // auxiliares de for

    // Lendo a entrada
    char nomeEntrada[256]; // Nome do arquivo de entrada
    strcpy(nomeEntrada, argv[1]); // copia o nome do arquivo passado como parametro (argv[1]) para o "nomeEntrada"

    // Abrir e ler o arquivo de entrada
    FILE* entrada = fopen(nomeEntrada, "r");
    if (!entrada) {
        printf("Erro de leitura do arquivo");
        return -1;
    }

    // Lendo a primeira linha do arquivo: capacidade e numero de objetos
    float capacidade; // capacidade da mochila em kg;
    int n; // numero de objetos a serem considerados;
    fscanf(entrada, "%f", &capacidade);
    fscanf(entrada, "%d", &n);

    OBJETO* objetos = (OBJETO*) malloc(sizeof(OBJETO)*n);

    for (i = 0; i < n; i++) {
        fscanf(entrada, "%f", &objetos[i].peso);
        fscanf(entrada, "%f", &objetos[i].valor);
    }

    fclose(entrada);

    // Lendo o nome do arquivo de saída
    char nomeSaida[256]; // Nome do arquivo de saída
    strcpy(nomeSaida, argv[2]); // copia o nome do arquivo de saída passado como parametro para o "nomeSaida"

    FILE* saida = fopen(nomeSaida, "w");
    if(!saida) {
        printf("Nao foi possivel criar o arquivo de saida");
        return -1;
    }

    testarCriterios(saida, objetos, n, capacidade);

    fclose(saida);

    free(objetos);

    return 0;
}