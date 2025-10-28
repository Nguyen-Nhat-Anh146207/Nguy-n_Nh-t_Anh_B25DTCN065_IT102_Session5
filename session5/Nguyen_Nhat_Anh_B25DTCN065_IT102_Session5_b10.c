#include<stdio.h>

int main(){
    
    float electricityUsage,electricityConsumption, additionFee, totalBill;
    int consumerType;
    const float ADDITION_FEE_FAMILY = 0.05, ADDITION_FEE_BUSINESS = 0.1, ADDDITION_FEE_PRODUCTION = 0.08;
    const float PRICE_LEVEL_1 = 1500, PRICE_LEVEL_2 = 2000, PRICE_LEVEL_3 = 2500, PRICE_LEVEL_4 = 3000;
    
    
    printf("Nhap vao so dien tieu thu: ");
    scanf("%f", &electricityUsage);
    printf("Nhap vao loai ho (1: Family, 2: Business, 3: Production): ");
    scanf("%f", &consumerType);
    
    if(electricityUsage <= 50){    
        electricityConsumption = electricityUsage * PRICE_LEVEL_1;
    }else if(electricityUsage <= 100){
        electricityConsumption = 50 * PRICE_LEVEL_1 + (electricityUsage - 50) * PRICE_LEVEL_2;
    }else if(electricityUsage <=200){
        electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + (electricityUsage - 100) * PRICE_LEVEL_3;
    }else{
        electricityConsumption = 50 * PRICE_LEVEL_1 + 50 * PRICE_LEVEL_2 + 100 * PRICE_LEVEL_3 + (electricityUsage - 200) * PRICE_LEVEL_4;
    }
    
    switch(consumerType){
        case 1: 
            additionFee = ADDITION_FEE_FAMILY * electricityConsumption;
        	break;
        case 2: 
            additionFee = ADDITION_FEE_BUSINESS * electricityConsumption;
        	break;
        case 3: 
            additionFee = ADDDITION_FEE_PRODUCTION * electricityConsumption;
        	break;
    }
    
    
    totalBill = additionFee + electricityConsumption;

    
    printf("Tien dien phai thanh toan la: %.2f",totalBill);
    return 0;
}
