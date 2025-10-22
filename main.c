#include "mylib.h"

void menu(){
    printf("*** MENU ***\n");
    printf("1- Xem ngay cua thang\n");
    printf("2- Kiem tra nam nhuan\n");
    printf("3- Kiem tra giai PT\n");
    printf("4- Kiem tra xep loai\n");
    printf("5- Kiem tra tinh tien dien\n");
    printf("6- Kiem tra cuu chuong\n");
    printf("7- Kiem tra giai thua\n");
    printf("8- Kiem tra in tam giac\n");
    printf("9- Kiem tra in tu 1 den n\n");
    printf("10- Kiem tra in Fiboncci\n");
    printf("------------------\n");
    printf("chon STT chuc nang: \n");
    printf("------------------\n");
    int c;
    scanf("%d",&c);

    switch (c)
    {
    case 1:
        xemthang();
        menu();
        break;
    case 2:
        namnhuan();
        menu();
        break;
    case 3:
        namnhuan();
        menu();
        break;
     case 4:
        namnhuan();
        menu();
        break;
    case 5:
        namnhuan();
        menu();
        break;
    case 6:
        namnhuan();
        menu();
        break;
    case 7:
        namnhuan();
        menu();
        break;
    case 8:
        namnhuan();
        menu();
        break;
    case 9:
        namnhuan();
        menu();
        break;
    case 10:
        namnhuan();
        menu();
        break;
    default:
        menu();
        break;
    }

}

int main(){
    menu();
    return 0;
}
