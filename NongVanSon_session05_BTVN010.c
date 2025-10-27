#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    const int GIA_BAC_1 = 1500, GIA_BAC_2 = 2000, GIA_BAC_3 = 2500, GIA_BAC_4 = 3000;
    const int MOC_1 = 50, MOC_2 = 100, MOC_3 = 200;
    
    const int TIEN_BAC_1_FULL = 75000;
    const int TIEN_BAC_2_FULL = 100000;
    const int TIEN_BAC_3_FULL = 250000;

    int soDien, loaiHo;
    double tienBacThang = 0.0;
    float tiLePhuPhi;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soDien);
    printf("Nhap loai ho (1: GD, 2: KD, 3: SX): ");
    scanf("%d", &loaiHo);

    switch (loaiHo) {
        case 1: 
            tiLePhuPhi = 0.05;
            break;
        case 2: 
            tiLePhuPhi = 0.10;
            break;
        case 3: 
            tiLePhuPhi = 0.08;
            break;
        default:
            printf("Loi: Loai ho khong hop le.\n");
            return 1;
    }

    if (soDien <= 0) {
        tienBacThang = 0;
    } 
    else if (soDien <= MOC_1) { // <= 50
        tienBacThang = soDien * GIA_BAC_1;
    } 
    else if (soDien <= MOC_2) { // <= 100
        tienBacThang = TIEN_BAC_1_FULL + (soDien - MOC_1) * GIA_BAC_2;
    } 
    else if (soDien <= MOC_3) { // <= 200
        tienBacThang = TIEN_BAC_1_FULL + TIEN_BAC_2_FULL + (soDien - MOC_2) * GIA_BAC_3;
    } 
    else { // > 200
        tienBacThang = TIEN_BAC_1_FULL + TIEN_BAC_2_FULL + TIEN_BAC_3_FULL + (soDien - MOC_3) * GIA_BAC_4;
    }

    double phuPhi = tienBacThang * tiLePhuPhi;
    double tongTienDien = tienBacThang + phuPhi;

    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi (%.0f%%): %.0f VND\n", tiLePhuPhi * 100, phuPhi);
    printf("Tong tien dien phai tra: %.0f VND\n", tongTienDien);

    return 0;
}

