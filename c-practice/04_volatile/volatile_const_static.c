#include <stdio.h>
#include <stdint.h>

// ---------- static ----------
// Keeps its value between calls. Created once, not reset on each call.
static uint32_t tick_count(void) {
    static uint32_t count = 0;
    count++;
    return count;
}

// ---------- const ----------
// Read-only table. On a real MCU it goes to flash, not RAM.
static const uint8_t sine_table[4] = {0, 50, 100, 50};

// ---------- volatile ----------
// On a real MCU this would be a register at a fixed address:
//   #define GPIOA_ODR (*(volatile uint32_t *)0x40020014)
// Here a normal variable stands in for the register.
static volatile uint32_t fake_status = 0;

int main(void) {
    // static
    tick_count();
    tick_count();
    printf("tick count: %u\n", tick_count());          // 3

    // const table
    printf("table[2] = %u\n", sine_table[2]);          // 100
    // sine_table[0] = 1;                              // ERROR if uncommented

    // volatile
    volatile uint32_t *status = &fake_status;
    fake_status = 5;
    printf("status = %u\n", *status);                  // 5

    // const pointers
    int a = 10;
    int b = 20;

    const int *p1 = &a;        // pointer to const int: value locked
    // *p1 = 99;               // ERROR if uncommented
    p1 = &b;                   // OK: pointer moves
    printf("p1 -> %d\n", *p1);                         // 20

    int *const p2 = &a;        // const pointer to int: pointer locked
    *p2 = 99;                  // OK: a becomes 99
    // p2 = &b;                // ERROR if uncommented
    printf("p2 -> %d, a = %d\n", *p2, a);              // 99, 99

    const int *const p3 = &b;  // both locked
    // *p3 = 5;                // ERROR if uncommented
    // p3 = &a;                // ERROR if uncommented
    printf("p3 -> %d\n", *p3);                         // 20

    return 0;
}