#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main(){//nho la int hay float
	int a, b;
	
	printf(" nhap so a:");
	scanf(" %d", &a);
	printf(" nhap so b:");
	scanf(" %d", &b);
	
	if(a > b){
		printf(" so lon hon la: %d\n", a);
	}
	else if(a < b){
		printf("so lon hon la: %d\n",b);
	}
	else{
		printf(" Hai so bang nhau");
	}
    return 0;
}


