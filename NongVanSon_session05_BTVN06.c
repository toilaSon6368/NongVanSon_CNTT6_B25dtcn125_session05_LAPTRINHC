#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    float a, b;
    char op; 

    printf("Nhap so thuc a: ");
    scanf("%f", &a);
    printf("Nhap so thuc b: ");
    scanf("%f", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op) {
        
        case '+':
            printf("Ket qua: %g + %g = %g\n", a, b, a + b);
            break; 

        case '-':
            printf("Ket qua: %g - %g = %g\n", a, b, a - b);
            break;

        case '*':
            printf("Ket qua: %g * %g = %g\n", a, b, a * b);
            break;

        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                printf("Ket qua: %g / %g = %g\n", a, b, a / b);
            }
            break;

        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}

