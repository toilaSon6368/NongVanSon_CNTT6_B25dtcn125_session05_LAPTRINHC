#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    const int LUONG_NGAY_CO_BAN = 160000;
    const int THUONG_NGAY_VUOT = 200000;
    
    const int PHUCAP_NV = 500000;
    const int PHUCAP_TT = 1000000;
    const int PHUCAP_QL = 2000000;

    float heSoLuong;
    int ngayCong;
    int chucVu;
    
    int phuCap = 0;
    int thuong = 0;
    
    double luong = 0.0;

    printf("Nhap he so luong (float): ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong (int): ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: NV, 2: TT, 3: QL): ");
    scanf("%d", &chucVu);

    int hopLe = 1; 

    switch (chucVu) {
        case 1:
            phuCap = PHUCAP_NV;
            break;
        case 2:
            phuCap = PHUCAP_TT;
            break;
        case 3:
            phuCap = PHUCAP_QL;
            break;
        default:
            printf("Loi: Chuc vu khong hop le.\n");
            hopLe = 0;
            break;
    }

    if (hopLe == 1) {
        
        if (ngayCong > 26) {
            thuong = (ngayCong - 26) * THUONG_NGAY_VUOT;
        }

        luong = ((double)ngayCong * LUONG_NGAY_CO_BAN * heSoLuong) + phuCap + thuong;

        printf("Luong phai tra: %.0f VND\n", luong);
    }

    return 0;
}

