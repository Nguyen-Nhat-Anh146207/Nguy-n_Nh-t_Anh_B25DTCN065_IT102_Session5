#include <stdio.h>
int main(){
	float point;
	printf(" Nhap diem ");
	scanf(" %f", &point);
	if(point < 0 || point >10){
		printf(" Diem khong hop le");
	}else{
	}
	if(point >=0 && point < 5){
	printf(" Hoc luc yeu");
	}else if(point >=5 && point <6.5){
		printf(" Hoc luc trung binh");
	}else if(point >=6.5 && point <8){
		printf(" Hoc luc kha");
	}else if (point >=8){
		printf(" Hoc luc gioi"); 
	}else{
	}
	return 0;
}			
				
		
	
	
