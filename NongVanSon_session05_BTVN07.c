#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    char c; 

    printf("Nhap vao mot ky tu: ");
    scanf("%c", &c);

    if (c >= 'a' && c <= 'z') {
        char chuHoa = c - 32;
        printf("Ky tu hoa: %c\n", chuHoa);
    } 
    else if (c >= 'A' && c <= 'Z') {
        char chuThuong = c + 32;
        printf("Ky tu thuong: %c\n", chuThuong);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}


