#include <stdio.h>

// if / else if / else
void fan_control(int temp) {
    if (temp > 80) {
        printf("fan: full\n");
    } else if (temp > 60) {
        printf("fan: slow\n");
    } else {
        printf("fan: off\n");
    }
}

// switch: always include default, and always break
void led_mode(int mode) {
    switch (mode) {
        case 0:  printf("LED off\n");   break;
        case 1:  printf("LED on\n");    break;
        case 2:  printf("LED blink\n"); break;
        default: printf("LED off\n");   break;
    }
}

int main(void) {
    fan_control(75);
    led_mode(2);

    // for: known count
    for (int i = 0; i < 3; i++) {
        printf("loop %d\n", i);
    }

    // while: wait for a condition
    int count = 0;
    while (count < 3) {
        count++;
    }
    printf("count = %d\n", count);

    // break and continue
    for (int i = 0; i < 10; i++) {
        if (i == 2) continue;   // skip 2
        if (i == 5) break;      // stop at 5
        printf("i = %d\n", i);
    }
    return 0;
}