#include<stdio.h>
void giaiPTBac2(float a, float b, float c) {
    float delta = b*b - 4*a*c;
    if (a == 0) {
        if (b == 0)
            printf("Vo nghiem\n");
        else
            printf("Nghiem la: %.2f\n", -c/b);
    } else {
        if (delta < 0)
            printf("Vo nghiem\n");
        else if (delta == 0)
            printf("Nghiem kep: x = %.2f\n", -b/(2*a));
        else
            printf("x1 = %.2f, x2 = %.2f\n", (-b+sqrt(delta))/(2*a), (-b-sqrt(delta))/(2*a));
    }
}