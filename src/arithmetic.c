#include <stdio.h>


int main(){
    int a, b;
    printf("Give to numbers(through space):");
    scanf("%d %d", &a, &b);
    // int plus, minus, umnojeniye, deleniye;
    if (b == 0) {
        printf("%d %d %d n/a\n", a+b, a-b, a*b);
    } else {
        printf("%d %d %d %d\n", a+b, a-b, a*b, a/b);
    }
    return 0;
}

