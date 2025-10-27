#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    float thuNhap;
    float thuePhaiDong;

    printf("So Tien : ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5.0) {
        thuePhaiDong = thuNhap * 0.05;
    } 
    else if (thuNhap <= 10.0) {
        thuePhaiDong = thuNhap * 0.10;
    } 
    else {
        thuePhaiDong = thuNhap * 0.15;
    }

    printf("Thue thu nhap phai dong : %.2f\n", thuePhaiDong);

    return 0;
}



