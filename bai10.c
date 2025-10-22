#include<stdio.h>
void inFibonacci(int n) {
    int a = 0, b = 1, c;
    while (a < n) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}
