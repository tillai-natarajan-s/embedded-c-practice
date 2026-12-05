#include <stdio.h>
#include <stdint.h>

#define SET_BIT(x, n)     ((x) |=  (1U << (n)))
#define CLEAR_BIT(x, n)   ((x) &= ~(1U << (n)))
#define TOGGLE_BIT(x, n)  ((x) ^=  (1U << (n)))
#define READ_BIT(x, n)    (((x) >> (n)) & 1U)

static uint32_t set_field(uint32_t reg, uint32_t pos, uint32_t width, uint32_t value) {
    uint32_t mask = ((1U << width) - 1U) << pos;
    reg &= ~mask;
    reg |= (value << pos) & mask;
    return reg;
}

static uint32_t get_field(uint32_t reg, uint32_t pos, uint32_t width) {
    return (reg >> pos) & ((1U << width) - 1U);
}

int main(void) {
    uint32_t reg = 0;
    SET_BIT(reg, 3);
    printf("after set bit 3:    %u\n", reg);                 // 8
    TOGGLE_BIT(reg, 3);
    printf("after toggle bit 3: %u\n", reg);                 // 0
    SET_BIT(reg, 0);
    CLEAR_BIT(reg, 0);
    printf("read bit 0:         %u\n", READ_BIT(reg, 0));    // 0

    uint32_t mode = 0;
    mode = set_field(mode, 4, 3, 5);                         // bits 4-6 = 101
    printf("field=%u reg=%u\n", get_field(mode, 4, 3), mode); // field=5 reg=80
    mode = set_field(mode, 4, 3, 2);                         // bits 4-6 = 010
    printf("field=%u reg=%u\n", get_field(mode, 4, 3), mode); // field=2 reg=32
    return 0;
}