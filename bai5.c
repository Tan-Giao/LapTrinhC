#include<stdio.h>
float tinhTienDien(int soDien) {
    float tien = 0;
    if (soDien <= 100)
        tien = soDien * 500;
    else if (soDien <= 350)
        tien = 100*500 + (soDien - 100)*550;
    else
        tien = 100*500 + 250*550 + (soDien - 350)*650;
    return tien;
}
