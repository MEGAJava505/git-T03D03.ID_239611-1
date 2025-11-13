#include <stdio.h>
#include <math.h>

double important_function(double x) {
    return 7e-3*pow(x,4)+((22.8*pow(x, 1.0/3)-1e3)*x+3)/(x*x/2)-x*pow(10+x, 2/x) - 1.01;

}
int main() {
    double x;
    printf("Enter a number for superfunction work: ");
    scanf("%lf", &x);
    if (x == (int)x || x == (double)x) {
    printf("Nah, I`d win: %.1lf\n", important_function(x));
    } else {
        printf("n/a\n");
    }
    return 0;

}