#pragma once

#include <vector>
using namespace std;

vector<int> bubble_sort(vector<int> arr);

vector<int> insertion_sort(vector<int> arr);

vector<int> selection_sort(vector<int> arr);

vector<int> merge_sort_wrapper(vector<int>& arr);

void merge_sort(vector<int>& arr, int inicio = -1, int fim = -1);

void quick_sort(vector<int>& arr, int baixo = -1, int alto = -1);

vector<int> quick_sort_wrapper(vector<int>& arr);
