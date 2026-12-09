#include<stdio.h>
int main(){
    float amount,discount;
    int discountpercentage;
    scanf("%f",&amount);
    if(amount<1000){
        discount=0.0;
        discount=0;
    }
    else if(amount>=1000 && amount<5000){
        discount=amount*0.05;
        discountpercentage=5;
    }
    else if(amount>=5000 && amount<10000)
    {
        discount=amount*0.10;
        discountpercentage=10;
    }

    else{
        discount=amount*0.20;
        discountpercentage=20;

    }
    printf(" Shopping amount: %.2f\n",amount);
    printf("Discount Percentage: %d%%\n",discountpercentage);
    printf("Discount Amount:%.2f\n",discount);
    printf("Final Amount:%.2f\n",amount-discount);
 }
