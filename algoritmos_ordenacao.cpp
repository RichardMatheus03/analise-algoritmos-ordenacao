#include <iostream>
#include <vector>
using namespace std;

// Bubble Sort
vector<int> bubble_sort(vector<int> arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }

    return arr;
}

// Insertion Sort
vector<int> insertion_sort(vector<int> arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int chave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > chave) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = chave;
    }
    return arr;
}

// Selection Sort
vector<int> selection_sort(vector<int> arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        swap(arr[i], arr[min_idx]);
    }

    return arr;
}

// Função de merge
void merge(vector<int>& arr, int inicio, int meio, int fim) {
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = arr[inicio + i];
    for (int j = 0; j < n2; j++) R[j] = arr[meio + 1 + j];

    int i = 0, j = 0, k = inicio;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

// MergeSort
void merge_sort(vector<int>& arr, int inicio = -1, int fim = -1) {
    if (inicio == -1 && fim == -1) {
        inicio = 0;
        fim = arr.size() - 1;
    }

    if (inicio < fim) {
        int meio = inicio + (fim - inicio) / 2;
        merge_sort(arr, inicio, meio);
        merge_sort(arr, meio + 1, fim);
        merge(arr, inicio, meio, fim);
    }
}

// Wrapper para merge_sort para ser usado como ponteiro de função
vector<int> merge_sort_wrapper(vector<int>& arr) {
    merge_sort(arr);
    return arr;
}

// Quick Sort
int particionar(vector<int>& arr, int baixo, int alto) {
    int pivo = arr[alto];
    int i = baixo - 1;
    for (int j = baixo; j < alto; j++) {
        if (arr[j] < pivo) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[alto]);
    return i + 1;
}

void quick_sort(vector<int>& arr, int baixo = -1, int alto = -1) {
    if (baixo == -1 && alto == -1) { // primeira chamada
        baixo = 0;
        alto = arr.size() - 1;
    }

    if (baixo < alto) {
        int pi = particionar(arr, baixo, alto);
        quick_sort(arr, baixo, pi - 1);
        quick_sort(arr, pi + 1, alto);
    }
}

vector<int> quick_sort_wrapper(vector<int>& arr) {
    quick_sort(arr); // chama com valores padrão
    return arr;
}
