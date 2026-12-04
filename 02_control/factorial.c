#include <stdio.h>
#include <stdint.h>

// Recursive: one stack frame per call
uint32_t fact_rec(uint32_t n) {
    return (n <= 1) ? 1 : n * fact_rec(n - 1);
}

// Loop: one stack frame total. Use this style in firmware.
uint32_t fact_loop(uint32_t n) {
    uint32_t r = 1;
    for (uint32_t i = 2; i <= n; i++) {
        r *= i;
    }
    return r;
}

int main(void) {
    printf("rec(10)  = %u\n", fact_rec(10));
    printf("loop(10) = %u\n", fact_loop(10));
    return 0;
}