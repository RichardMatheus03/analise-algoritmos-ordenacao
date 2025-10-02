#pragma once

#include <vector>
using namespace std;

void bubble_sort(vector<int>& arr);

void insertion_sort(vector<int>& arr);

void selection_sort(vector<int>& arr);

void merge_sort(vector<int>& arr, int inicio = -1, int fim = -1);

void quick_sort(vector<int>& arr, int baixo = -1, int alto = -1);
