#include<stdio.h>

int main(){
	float a, b, total;
	char op;
	printf("Moi ban nhap vao so a: ");
	scanf("%f", &a);
	printf("Moi ban nhap vao so b: ");
	scanf("%f", &b);
	printf("Moi ban nhap vao toan tu: ");
	scanf(" %c", &op);
	if(b == 0){
		printf("Loi khong the chia het cho 0");
	}
	switch(op){
			case '+':
				total = a + b;
				printf("Ket qua la: %.2f", total);
				break;
			case '-':
				total = a - b;
				printf("Ket qua la: %.2f", total);
				break;
			case '*':
				total = a * b;
				printf("Ket qua la: %.2f", total);
				break;
			case '/':
				total = a / b;
				printf("Ket qua la: %.2f", total);
				break;
			default:
				printf("Toan tu khong hop le");
				break;
		}
	return 0;
	}

