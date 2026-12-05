#include <stdio.h>
#include <stdint.h>

typedef struct {
    int speed;
    int temp;
} Motor;

int main(void) {
    int x = 10;
    int *p = &x;
    printf("x=%d  *p=%d\n", x, *p);

    *p = 5;
    printf("after *p = 5: x=%d\n", x);

    Motor m = {100, 40};
    Motor *pm = &m;
    pm->temp = 55;
    printf("speed=%d temp=%d\n", pm->speed, m.temp);

    int *n = NULL;
    if (n == NULL) printf("n is NULL, not used\n");

    return 0;
}