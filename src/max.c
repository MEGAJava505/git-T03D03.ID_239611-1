#include <stdio.h>
int max(int a , int b) {
    return (a>b) ? a : b;
}
int main() {
    double a, b;
    printf("Give two num(through space): ");
    scanf("%lf %lf", &a, &b);
    if (a == (int)a && b == (int)b) {
        printf("%d\n", max(a, b));
    } else {
        printf("n/a\n");
    }
    return 0;
}