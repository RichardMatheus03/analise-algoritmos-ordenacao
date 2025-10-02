#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath> // para round()

using namespace std;

vector<int> gerar_array_aleatorio(int tamanho) {
    vector<int> arr(tamanho);

    srand(time(0)); // inicializa a semente do rand()

    for (int i = 0; i < tamanho; i++) {
        arr[i] = rand() % 100; // números aleatórios entre 0 e 99
    }

    return arr;
}

vector<int> gerar_array_quase_ordenado(int tamanho) {
    vector<int> arr(tamanho);

    // primeiro cria array ordenado
    for (int i = 0; i < tamanho; i++) {
        arr[i] = i;
    }

    // número de trocas com 40% do tamanho
    int qtd_trocas = round(tamanho * 0.4);

    for (int i = 0; i < qtd_trocas; i++) {
        int idx1 = rand() % tamanho;
        int idx2 = rand() % tamanho;

        // troca os elementos
        swap(arr[idx1], arr[idx2]);
    }

    return arr;
}


vector<int> gerar_array_inversamente_ordenado(int tamanho) {
    vector<int> arr(tamanho);

    for (int i = 0; i < tamanho; i++) {
        arr[i] = tamanho - 1 - i;
    }

    return arr;
}
