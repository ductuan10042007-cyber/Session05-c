#include<stdio.h>

int main(){
	float metkhoi; 
	float total, bactieuthu1 = 6000, bactieuthu2 = 7000, bactieuthu3 = 8500, bactieuthu4 = 10000;
	printf("Moi ban nhap vao so met khoi nuoc: ");
	scanf("%f", &metkhoi);
	if(metkhoi <= 10){
		total = metkhoi * bactieuthu1;
		printf("gia tien tieu thu nuoc trong thang la: %.0f", total);
	}else if(metkhoi <= 20){
		total = 10 * bactieuthu1 + (metkhoi - 10) * bactieuthu2;
		printf("gia tien tieu thu nuoc trong thang la: %.0f", total);
	}else if(metkhoi <= 30){
		total = 10 * bactieuthu1 + (metkhoi - 10) * bactieuthu2 + (metkhoi - 20) * bactieuthu3;
		printf("gia tien tieu thu nuoc trong thang la: %.0f", total);
	}else{
		total = 10 * bactieuthu1 + (metkhoi - 10) * bactieuthu2 + (metkhoi - 20) * bactieuthu3 + (metkhoi - 30) * bactieuthu4;
		printf("gia tien tieu thu nuoc trong thang la: %.0f", total);
	}
}
