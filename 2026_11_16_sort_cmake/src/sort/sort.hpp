#pragma once

namespace tmv{
    void bubble_sort_classic(int* arr, const int size);
    void bubble_sort_no_swapped(int* arr, const int size);
    void bubble_sort_last_swap(int* arr, const int size);

    void shaker_sort_classic(int* arr, const int size);
    void shaker_sort_optimized(int* arr, const int size);
    
    void odd_even_sort(int* arr, const int size);
    void comb_sort(int* arr, const int size);
    void selection_sort(int* arr, const int size);
    
    void insert_sort_classic(int* arr, const int size);
    void insert_sort_binary(int* arr, const int size);
    
    void shell_sort(int* arr, const int size);
    void quick_sort(int* arr, const int beg, const int end);

    void merge(int* arr, int* buf, const int beg, const int mid, const int end);
    void merge_sort_rec(int* arr, int* buf, const int beg, const int end);
    void merge_sort(int* arr, const int size);

    void heapify(int* arr, int n, int root, int offset);
    void heap_sort(int* arr, int low, int high);

    void intro_sort(int* arr, const int size);
    void intro_sort_rec(int* arr, int low, int high, int depth);

    int digit(int num, int d);
    void lsd_sort(int* arr, const int size, const int k, const int max_digits);
    void msd_sort(int* arr, int beg, int end, int d);
}