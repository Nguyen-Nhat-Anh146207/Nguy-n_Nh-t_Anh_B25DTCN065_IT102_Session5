#include <stdio.h>
int main(){
	int age, ticketprice = 20000, sotien;
	printf(" Enter age :");
	scanf("%d", &age);
	if(age <= 0){
		printf("tuoi khong hop le\n");
    }else if (age < 6){
		sotien = 0;
	}else if(age >= 6 && age <= 18){
	    
	    sotien = ticketprice * 50/100;
	}else if(age > 18 && age <= 60){
		
		sotien = ticketprice;
	}else if(age >60){
		
		sotien = ticketprice * 70 / 100;
	}else{
	}
	printf(" So tien: %d\n",sotien);
    return 0;
}
