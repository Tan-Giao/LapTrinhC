#include<stdio.h>
void nhapTu1DenN(int n) {
    int so;
    for (int i = 1; i <= n; i++) {
        printf("Nhap so thu %d: ", i);
        scanf("%d", &so);
        if (so != i) {
            printf("Sai! Nhap lai tu dau.\n");
            i = 0; // quay lại từ đầu
        }
    }
}
