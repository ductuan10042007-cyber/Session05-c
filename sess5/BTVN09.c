#include<stdio.h>

int main(){
	float money;
	int day, position;
	float coefficient1 = 2.34, coefficient2 = 3.45, coefficient3 = 4.56, reward = 200000, allowance1 = 500000, allowance2 = 1000000, allowance3 = 2000000;
	printf("so ngay cong: ");
	scanf("%d", &day);
	printf("chuc vu: ");
	scanf("%d", &position);
	
	switch(position){
		case 1:
			money = day * 160000 * coefficient1 + allowance1 + (reward * (day - 26));
			printf("tien luong cua thang nay la: %.1f \n", money);
			break;
		case 2:
			money = day * 160000 * coefficient2 + allowance2 + (reward * (day - 26));
			printf("Tien luong cua thang nay la: %.1f \n", money);
			break;
		default:
			money = day * 160000 * coefficient3 + allowance3 + (reward * (day - 26));
			printf("Tien luong cua thang nay la: %.1f \n", money);
			break;
	}	
	return 0;
}
