#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int soMetKhoi;
    int tongTien = 0; 

    const int GIA_BAC_1 = 6000;
    const int GIA_BAC_2 = 7000;
    const int GIA_BAC_3 = 8500;
    const int GIA_BAC_4 = 10000;

    const int MOC_1 = 10;
    const int MOC_2 = 20;
    const int MOC_3 = 30;


    const int TIEN_BAC_1_FULL = 60000;  // 10 * 6000
    const int TIEN_BAC_2_FULL = 70000;  
    const int TIEN_BAC_3_FULL = 85000;  

    printf("Nhap vao so met khoi (m3) tieu thu: ");
    scanf("%d", &soMetKhoi);

    if (soMetKhoi <= 0) {
        tongTien = 0;
    } 
    else if (soMetKhoi <= MOC_1) { // <= 10
        tongTien = soMetKhoi * GIA_BAC_1;
    } 
    else if (soMetKhoi <= MOC_2) { // <= 20
        tongTien = TIEN_BAC_1_FULL;
        tongTien += (soMetKhoi - MOC_1) * GIA_BAC_2;
    } 
    else if (soMetKhoi <= MOC_3) { // <= 30
        tongTien = TIEN_BAC_1_FULL + TIEN_BAC_2_FULL;
        tongTien += (soMetKhoi - MOC_2) * GIA_BAC_3;
    } 
    else { // > 30
        tongTien = TIEN_BAC_1_FULL + TIEN_BAC_2_FULL + TIEN_BAC_3_FULL;
        tongTien += (soMetKhoi - MOC_3) * GIA_BAC_4;
    }

    printf("So tien phai tra: %d VND\n", tongTien);

    return 0;
}


