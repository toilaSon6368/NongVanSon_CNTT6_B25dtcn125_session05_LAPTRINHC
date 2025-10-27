#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    float diem;

    printf("Nhap Diem : ");
    scanf("%f", &diem);

    if (diem < 0 || diem > 10) {
        printf("Diem khong hop le! Vui long chi nhap diem trong khoang 0 - 10.\n");
    } 
    else {
        if (diem >= 8.0) {
            printf("Hoc luc gioi\n");
        } 
        else if (diem >= 6.5) {
            printf("Hoc luc kha\n");
        } 
        else if (diem >= 5.0) {
            printf("Hoc luc trung binh\n");
        } 
        else {
            printf("Hoc luc yeu\n");
        }
    }

    return 0;
}

