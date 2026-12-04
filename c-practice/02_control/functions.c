#include <stdio.h>
#include <stdint.h>

// Declaration (prototype)
uint32_t add(uint32_t a, uint32_t b);

// Pass by value: the function gets a copy
void try_change(int x) {
    x = 100;               // changes only the copy
}

// Global: lives for the whole program
int ticks = 0;

// Definition
uint32_t add(uint32_t a, uint32_t b) {
    return a + b;
}

int main(void) {
    int a = 5;
    try_change(a);
    printf("a = %d\n", a);            // prints 5, not 100

    printf("sum = %u\n", add(3, 4));

    {
        int inside = 42;              // block scope: exists only inside these braces
        printf("inside = %d\n", inside);
    }

    ticks++;
    printf("ticks = %d\n", ticks);
    return 0;
}