#include<stdio.h>

int main(){
	int money;
	float tax, taxrate1 = 0.05, taxrate2 = 0.1, taxrate3 = 0.15;
	printf("Moi ban nhap vao so tien (trieu dong): ");
	scanf("%d", &money);
	if(money <= 5){
		tax = money * taxrate1;
		printf("tien thue phai dong la: %.2f", tax);
	}else if(money <= 10){
		tax = money * taxrate2;
		printf("Tien thue phai dong la: %.2f", tax);
	}else{
		tax = money * taxrate3;
		printf("Tien thue phai dong la: %.2f", tax);
	}
	return 0;
}
