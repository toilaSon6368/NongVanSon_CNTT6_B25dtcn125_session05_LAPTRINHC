#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#define GIA_VE_CO_BAN 20000// chu y

int main() {
    int tuoi;
    int tienPhaiTra; 

    printf("Nhap Tuoi : ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 200) {// de bai yeu cau ktra
        printf("Tuoi khong hop le\n");
    } 
    else {
        if (tuoi < 6) {
            tienPhaiTra = 0;
        } 
        else if (tuoi <= 18) {
            tienPhaiTra = GIA_VE_CO_BAN * 0.5;// giaveco ban mac dinh 20k dbai ycau
        } 
        else if (tuoi <= 60) {
            tienPhaiTra = GIA_VE_CO_BAN;
        } 
        else {
            tienPhaiTra = GIA_VE_CO_BAN * 0.7;
        }

        printf("So tien ve : %d VND\n", tienPhaiTra);
    }

    return 0;
}

