#include <stdio.h>

int main() {
    double x, y, res;
    printf("Give two num(through space): ");
    scanf("%lf %lf", &x, &y);
    res = (x*x) + (y*y);
    if (res <= 25) {
        printf("GOTCHA\n");
    } else {
        printf("MISS\n");
    }
    return 0;
}