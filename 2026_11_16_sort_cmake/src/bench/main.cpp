#include <chrono>
#include <cstdio>
#include <random>
#include "sort.hpp"
#include "factorial.hpp"

using clk = std::chrono::high_resolution_clock;

static int* make_data(int n) {
    std::mt19937 rng(42);
    std::uniform_int_distribution<int> dist(0, 1000000);
    int* v = new int[n];
    for (int i = 0; i < n; i++) v[i] = dist(rng);
    return v;
}

static int* copy_data(const int* src, int n) {
    int* v = new int[n];
    for (int i = 0; i < n; i++) v[i] = src[i];
    return v;
}

int main() {
    const int N1 = 10000;
    const int N2 = 100000;
    int* d1 = make_data(N1);
    int* d2 = make_data(N2);

    int* v;
    auto t0 = clk::now();
    auto t1 = clk::now();
    double ms1, ms2;

    t0 = clk::now(); 
    tmv::factorial(10000); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();

    t0 = clk::now(); 
    tmv::factorial(100000); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    printf("factorial                10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::bubble_sort_classic(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::bubble_sort_classic(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("bubble_sort_classic      10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::bubble_sort_no_swapped(v, N1);
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::bubble_sort_no_swapped(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("bubble_sort_no_swapped   10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::bubble_sort_last_swap(v, N1);
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::bubble_sort_last_swap(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("bubble_sort_last_swap    10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::shaker_sort_classic(v, N1);
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::shaker_sort_classic(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("shaker_sort_classic      10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::shaker_sort_optimized(v, N1);
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::shaker_sort_optimized(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("shaker_sort_optimized    10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::odd_even_sort(v, N1);
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2);
    t0 = clk::now();
    tmv::odd_even_sort(v, N2);
    t1 = clk::now();
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;
    printf("odd_even_sort            10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1);
    t0 = clk::now();
    tmv::comb_sort(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::comb_sort(v, N2); t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("comb_sort                10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::selection_sort(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::selection_sort(v, N2); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("selection_sort           10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::insert_sort_classic(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::insert_sort_classic(v, N2); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("insert_sort_classic      10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::insert_sort_binary(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::insert_sort_binary(v, N2); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("insert_sort_binary       10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::shell_sort(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::shell_sort(v, N2); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("shell_sort               10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::quick_sort(v, 0, N1 - 1); 
    t1 = clk::now();
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::quick_sort(v, 0, N2 - 1); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("quick_sort               10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::merge_sort(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::merge_sort(v, N2);
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("merge_sort               10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::heap_sort(v, 0, N1 - 1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count();
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::heap_sort(v, 0, N2 - 1); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("heap_sort                10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::intro_sort(v, N1); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::intro_sort(v, N2); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("intro_sort               10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::lsd_sort(v, N1, 10, 7); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::lsd_sort(v, N2, 10, 7); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("lsd_sort                 10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    v = copy_data(d1, N1); 
    t0 = clk::now(); 
    tmv::msd_sort(v, 0, N1 - 1, 6); 
    t1 = clk::now(); 
    ms1 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;

    v = copy_data(d2, N2); 
    t0 = clk::now(); 
    tmv::msd_sort(v, 0, N2 - 1, 6); 
    t1 = clk::now(); 
    ms2 = std::chrono::duration<double, std::milli>(t1 - t0).count(); 
    delete[] v;
    printf("msd_sort                 10k: %8.2f ms   100k: %8.2f ms\n", ms1, ms2);

    delete[] d1;
    delete[] d2;
    return 0;
}