#include<stdio.h>

int main(){
	int age;
	float ticket, money = 20000, discount1 = 0.5, discount2 = 1, discount3 = 0.7;
	printf("Moi ban nhap so tuoi: ");
	scanf("%d", &age);
	if(age <= 0){
		printf("Tuoi khong hop le \n");
	}else if(age <= 6){
		printf("Mien phi, so tien ve la: 0 \n");
	}else if(age <= 18){
		ticket = money * discount1;
		printf("giam 50 gia ve, so tien ve la:%.0f \n", ticket);
	}else if(age <= 60){
		ticket = money * discount2;
		printf("khong giam gia ve, so tien ve la:%.0f \n", ticket);
	}else if(age <= 100){
		ticket = money * discount3;
		printf("giam 70 gia ve, so tien ve la:%.0f \n", ticket);
	}else{
		printf("Tuoi khong hop le");
	}
	
	
	return 0;
}
