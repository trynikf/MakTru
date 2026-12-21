#include "sort.hpp"
#include <cmath>

const int INSERTION_THRESHOLD = 16;

void tmv::bubble_sort_classic(int *arr, const int size){
   for (int i = 0; i < size; i++){
        for (int j = 0; j < size - i - 1; j++){
            if (arr[j] > arr[j + 1]){
                const int swapper = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swapper;
            }
        }
   }
}

void tmv::bubble_sort_no_swapped(int* arr, const int size){
    bool is_swapped;
    int i = 0;
    do {
        is_swapped = false;
        for (int j = 0; j < size - i - 1; j++){
            if (arr[j] > arr[j + 1]){
                const int swapper = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swapper;

                is_swapped = true;
            }
        }
        i++;
    } while (is_swapped);
}

void tmv::bubble_sort_last_swap(int* arr, const int size){
    int i = size;
    do {
        int last_swap = 0;

        for (int j = 0; j < i - 1; j++){
            if (arr[j] > arr[j + 1]){
                const int swapper = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swapper;

                last_swap = j + 1;
            }
        }
        i = last_swap;
    } while (i > 1);
}

void tmv::shaker_sort_classic(int* arr, const int size){
    int begin = 0;
    int end = size - 1;
    bool is_swapped = true;

    while (is_swapped){
        is_swapped = false;
        for (int i = begin; i < end; i++){
            if (arr[i] > arr[i+1]){
                const int swapper = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = swapper;
                is_swapped = true;
            }
        }
        end--;

        if (!is_swapped) break;
        is_swapped = false;
        for (int i = end; i > begin; i--){
            if (arr[i] < arr[i - 1]){
                const int swapper = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = swapper;
                is_swapped = true;
            }
        }
        begin++;
    }
}

void tmv::shaker_sort_optimized(int* arr, const int size){
    int begin = 0;
    int end = size - 1;

    while (begin < end){
        int last_swap = begin;
        for (int i = begin; i < end; i++){
            if (arr[i] > arr[i+1]){
                const int swapper = arr[i];
                arr[i] = arr[i + 1];
                arr[i + 1] = swapper;
                last_swap = i;
            }
        }
        end = last_swap;

        for (int i = end; i > begin; i--){
            if (arr[i] < arr[i - 1]){
                const int swapper = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = swapper;
            }
        }
        begin++;
    }
}
    
void tmv::odd_even_sort(int* arr, const int size){
    bool is_swapped;
    do {
        is_swapped = false;
        for (int j = 0; j < size - 1; j += 2){
            if (arr[j] > arr[j + 1]){
                const int swapper = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swapper;
                is_swapped = true; 
            }
        }

        for (int j = 1; j < size - 1; j += 2){
            if (arr[j] > arr[j + 1]){
                const int swapper = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = swapper;
                is_swapped = true; 
            }
        }
    } while (is_swapped);
}

void tmv::comb_sort(int* arr, const int size){
    if (size < 2) return;
    double factor = 1.25;
    int step = size - 1;

    bool is_swapped = true;

    while (step > 1 || is_swapped){
        is_swapped = false;
        for (int i = 0; i + step < size; i++){
            if (arr[i] > arr[i + step]){
                const int swapper = arr[i];
                arr[i] = arr[i + step];
                arr[i + step] = swapper;
                is_swapped = true;
            }
        }
        
        if (step > 1){
            step /= factor;
            is_swapped = true;
        }
    }
}

void tmv::selection_sort(int* arr, const int size){
    for (int i = 0; i < size - 1; i++){
        int min = i;
        for (int j = i + 1; j < size; j++){
            if (arr[j] < arr[min]){
                min = j;
            }
        }

        if (min != i){
            const int swapper = arr[i];
            arr[i] = arr[min];
            arr[min] = swapper;
        }
    }
}
    
void tmv::insert_sort_classic(int* arr, const int size){
    for (int i = 1; i < size; i++){
        int j = i;
        int x = arr[j];
        while (j > 0 && x < arr[j - 1]){
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = x;
    }
}

void tmv::insert_sort_binary(int* arr, const int size){
    for (int i = 1; i < size; i++){
        int x = arr[i];

        int begin = 0;
        int end = i - 1;
        while (begin < end){
            int mid = begin + (end - begin) / 2;

            if (x < arr[mid]){
                end = mid;
            }
            else{
                begin = mid + 1;
            }
        }

        if (x < arr[begin]){
            for (int j = i; j > begin; j--) arr[j] = arr[j - 1];
            arr[begin] = x;
        } else {
            for (int j = i; j > begin + 1; j--) arr[j] = arr[j - 1];
            arr[begin + 1] = x;
        }
    }
}
    
void tmv::shell_sort(int* arr, const int size){
    int step = size / 2;
    while (step > 0){
        for (int i = step; i < size; i++){
            int j = i;
            int x = arr[j];
            while (j >= step && x < arr[j - step]){
                arr[j] = arr[j - step];
                j -= step;
            }
            arr[j] = x;
        }
        step /= 2;
    }
}

void tmv::quick_sort(int* arr, const int beg, const int end) {
    if (beg >= end) return;

    int mid = beg + (end - beg) / 2;
    if (arr[beg] > arr[mid]) {
        int swapper = arr[beg];
        arr[beg] = arr[mid];
        arr[mid] = swapper; 
    }
    if (arr[beg] > arr[end]) {
        int swapper = arr[beg]; 
        arr[beg] = arr[end]; 
        arr[end] = swapper; 
    }
    if (arr[mid] > arr[end]) {
        int swapper = arr[mid]; 
        arr[mid] = arr[end]; 
        arr[end] = swapper; 
    }

    int pivot = arr[mid];
    int i = beg;
    int j = end;

    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }

    if (beg < j) quick_sort(arr, beg, j);
    if (i < end) quick_sort(arr, i, end);
}

void tmv::merge(int* arr, int* buf, const int beg, const int mid, const int end) {
    int i = beg;
    int j = mid + 1;
    int k = beg;

    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            buf[k++] = arr[i++];
        } else {
            buf[k++] = arr[j++];
        }
    }

    while (i <= mid) buf[k++] = arr[i++];
    while (j <= end) buf[k++] = arr[j++];

    for (int idx = beg; idx <= end; idx++) {
        arr[idx] = buf[idx];
    }
}

void tmv::merge_sort_rec(int* arr, int* buf, const int beg, const int end) {
    if (beg >= end) return;

    int mid = beg + (end - beg) / 2;
    tmv::merge_sort_rec(arr, buf, beg, mid);
    tmv::merge_sort_rec(arr, buf, mid + 1, end);
    tmv::merge(arr, buf, beg, mid, end);
}

void tmv::merge_sort(int* arr, const int size) {
    if (size <= 1) return;

    int* buf = new int[size];
    tmv::merge_sort_rec(arr, buf, 0, size - 1);
    delete[] buf;
}

void tmv::heapify(int* arr, int n, int root, int offset) {
    int largest = root;
    int left  = 2 * root + 1;
    int right = 2 * root + 2;

    if (left < n && arr[offset + left] > arr[offset + largest]) {
        largest = left;
    }
    if (right < n && arr[offset + right] > arr[offset + largest]) {
        largest = right;
    }

    if (largest != root) {
        int swapper = arr[offset + root];
        arr[offset + root] = arr[offset + largest];
        arr[offset + largest] = swapper;
        heapify(arr, n, largest, offset);
    }
}

void tmv::heap_sort(int* arr, int low, int high) {
    int n = high - low + 1;

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i, low);
    }

    for (int i = n - 1; i > 0; i--) {
        int swapper = arr[low];
        arr[low] = arr[low + i];
        arr[low + i] = swapper;
        heapify(arr, i, 0, low);
    }
}

void tmv::intro_sort(int* arr, const int size) {
    if (size <= 1) return;
    int depth = 2 * static_cast<int>(std::log2(static_cast<double>(size)));
    intro_sort_rec(arr, 0, size - 1, depth);
}

void tmv::intro_sort_rec(int* arr, int low, int high, int depth) {
    if (low >= high) return;
    int size = high - low + 1;

    if (size <= INSERTION_THRESHOLD) {
        tmv::insert_sort_classic(arr + low, high - low + 1);
        return;
    }

    if (depth == 0) {
        tmv::heap_sort(arr, low, high);
        return;
    }

    int mid = low + (high - low) / 2;
    if (arr[low] > arr[mid]) {
        int swapper = arr[low];
        arr[low] = arr[mid];
        arr[mid] = swapper; 
    }
    if (arr[low] > arr[high]) {
        int swapper = arr[low]; 
        arr[low] = arr[high]; 
        arr[high] = swapper; 
    }
    if (arr[mid] > arr[high]) {
        int swapper = arr[mid]; 
        arr[mid] = arr[high]; 
        arr[high] = swapper; 
    }
    int pivot = arr[mid];

    int i = low, j = high;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int swapper = arr[i];
            arr[i++] = arr[j];
            arr[j--] = swapper; 
        }
    }

    intro_sort_rec(arr, low, j, depth - 1);
    intro_sort_rec(arr, i, high, depth - 1);
}

int tmv::digit(int num, int d) {
    return (num / static_cast<int>(std::pow(10, d))) % 10;
}

void tmv::lsd_sort(int* arr, const int size, const int k, const int max_digits) {
    int* arr_copy = new int[size];

    for (int d = 0; d < max_digits; d++) {
        int* count = new int[k + 1];
        for (int i = 0; i < k + 1; i++) {
            count[i] = 0;
        }

        for (int i = 0; i < size; i++) {
            count[digit(arr[i], d) + 1]++;
        }

        for (int i = 0; i < k; i++) {
            count[i + 1] += count[i];
        }

        for (int i = 0; i < size; i++) {
            int dig = digit(arr[i], d);
            arr_copy[count[dig]++] = arr[i];
        }

        for (int i = 0; i < size; i++) {
            arr[i] = arr_copy[i];
        }

        delete[] count;
    }

    delete[] arr_copy;
}

void tmv::msd_sort(int* arr, int beg, int end, int d) {
    if (end - beg + 1 <= 1 || d < 0) return;

    const int k = 10;
    int* count = new int[k + 1];
    for (int i = 0; i < k + 1; i++) {
        count[i] = 0;
    }

    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        count[dig + 1]++;
    }

    for (int i = 0; i < k; i++) {
        count[i + 1] += count[i];
    }

    int* arr_copy = new int[end - beg + 1];
    for (int i = beg; i <= end; i++) {
        int dig = digit(arr[i], d);
        arr_copy[count[dig]++] = arr[i];
    }

    for (int i = 0; i < (end - beg + 1); i++) {
        arr[beg + i] = arr_copy[i];
    }

    int start = beg;
    for (int i = 0; i < k; i++) {
        int bucket_end = beg + count[i] - 1;
        msd_sort(arr, start, bucket_end, d - 1);
        start = bucket_end + 1;
    }

    delete[] count;
    delete[] arr_copy;
}