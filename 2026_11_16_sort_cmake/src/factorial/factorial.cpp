#include "factorial.hpp"

long long tmv::factorial(long n){
    if (n < 2) return 1;

    return n * factorial(n-1);
}