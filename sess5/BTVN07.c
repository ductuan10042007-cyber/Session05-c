#include<stdio.h>

int main(){
	char kyTu;
	printf("Moi ban nhap voa mot ky tu: ");
	scanf(" %c", &kyTu);
	if('a' <= kyTu && kyTu <= 'z'){
		printf("Chu in hoa tuong ung la: %c", kyTu - 32);
	}else if('A' <= kyTu && kyTu <= 'Z'){
		printf("Chu cai thuong tuong ung la: %c", kyTu + 32);
	}else{
		printf("Khong phai la chu cai");
	}
	return 0;
}
