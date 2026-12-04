#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint8_t x = 255;

    // Predict: 256. C promotes uint8_t to int before adding.
    printf("x + 1 printed directly : %d\n", x + 1);

    // Predict: 0. Storing 256 into 8 bits keeps only the low 8 bits.
    x = x + 1;
    printf("x after storing back   : %u\n", x);

    return 0;
}