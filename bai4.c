#include<stdio.h>
void xepLoai(float van, float toan, float anh) {
    float diemTB = (van*2 + toan*2 + anh) / 5;
    printf("Diem trung binh: %.2f\n", diemTB);

    if (diemTB < 3)
        printf("Yeu\n");
    else if (diemTB < 5)
        printf("Trung binh\n");
    else if (diemTB < 7.9)
        printf("Kha\n");
    else
        printf("Gioi\n");
}