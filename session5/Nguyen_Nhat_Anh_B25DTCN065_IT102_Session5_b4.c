#include <stdio.h>
int main(){
	float income, taxrate;
	printf(" Nhap muc thu nhap 1 thang");
	scanf(" %f", &income);
	if(income <= 5000000){
		printf(" taxrate : %f", income * 0.05);
	}else if(income >5000000 && income < 10000000){
		printf(" taxrate : %f", income * 0.1);
	}else if(income >= 10000000){
		printf(" taxrate : %f", income * 0.15);
	}else{
	}
	return 0;
}
