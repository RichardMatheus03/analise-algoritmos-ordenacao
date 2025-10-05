#include "iostream"
#include <vector>
#include <chrono> // para medir tempo
#include <iomanip> // para setprecision

#include "gerar_arrays.hpp"
#include "algoritmos_ordenacao.hpp"

using namespace std;
using namespace std::chrono;

// Função auxiliar para medir e imprimir o tempo de execução
template <typename Func>
void medir_tempo_execucao(Func func, vector<int> arr, const string& descricao) {
    auto inicio = high_resolution_clock::now();
    auto resultado = func(arr); // executa a função
    auto fim = high_resolution_clock::now();

    auto duracao = duration_cast<microseconds>(fim - inicio).count();
    double segundos = duracao / 1e6; // converte microssegundos em segundos

    cout << fixed << setprecision(4);
    cout << "Tempo de execução " << descricao << ": " << segundos << " segundos" << endl;
}

int main() {

    int numero_elementos = 10000; // Defina o tamanho das entradas
    
    cout << "Coleta de métricas iniciada." << endl;
    cout << "Gerando dados de entradas com " << numero_elementos << " elementos..." << endl;

    vector<int> arr_aleatorio = gerar_array_aleatorio(numero_elementos);
    vector<int> arr_quase_ordenado = gerar_array_quase_ordenado(numero_elementos);
    vector<int> arr_inversamente_ordenado = gerar_array_inversamente_ordenado(numero_elementos);

    cout << "\nBubble Sort" << endl;

    medir_tempo_execucao(bubble_sort, arr_aleatorio, "array aleatório");
    medir_tempo_execucao(bubble_sort, arr_quase_ordenado, "array quase ordenado");
    medir_tempo_execucao(bubble_sort, arr_inversamente_ordenado, "array inversamente ordenado");

    cout << "\nSelection Sort" << endl;

    medir_tempo_execucao(selection_sort, arr_aleatorio, "array aleatório");
    medir_tempo_execucao(selection_sort, arr_quase_ordenado, "array quase ordenado");
    medir_tempo_execucao(selection_sort, arr_inversamente_ordenado, "array inversamente ordenado");

    cout << "\nInsertion Sort" << endl;

    medir_tempo_execucao(insertion_sort, arr_aleatorio, "array aleatório");
    medir_tempo_execucao(insertion_sort, arr_quase_ordenado, "array quase ordenado");
    medir_tempo_execucao(insertion_sort, arr_inversamente_ordenado, "array inversamente ordenado");

    // Como o merge e o quick usam de recursividade, diferentes das demais, é necessário passar uma cópia para que o 
    // wrapper retorne o valor ordenado assim como as outras. Mantendo um padrão uniforme de uso.
    cout << "\nMerge Sort" << endl;
    medir_tempo_execucao(merge_sort_wrapper, vector<int>(arr_aleatorio), "array aleatório");
    medir_tempo_execucao(merge_sort_wrapper, vector<int>(arr_quase_ordenado), "array quase ordenado");
    medir_tempo_execucao(merge_sort_wrapper, vector<int>(arr_inversamente_ordenado), "array inversamente ordenado");

    cout << "\nQuick Sort" << endl;
    medir_tempo_execucao(quick_sort_wrapper, vector<int>(arr_aleatorio), "array aleatório");
    medir_tempo_execucao(quick_sort_wrapper, vector<int>(arr_quase_ordenado), "array quase ordenado");
    medir_tempo_execucao(quick_sort_wrapper, vector<int>(arr_inversamente_ordenado), "array inversamente ordenado");

    cout << "\nImprimindo dados de entrada." << endl;
    for (const auto& val : arr_inversamente_ordenado) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}  