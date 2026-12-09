#include<stdio.h>
int main(){
    float salary,years,bonus;
    scanf("%f",&salary);
    scanf("%f",&years);
    if(years>10){
        bonus=salary*0.20;
    }
    else if(years>=5 && years<=10){
        bonus=salary*0.10;
    }
    else{
        bonus=salary*0.05;
    }
    printf("------Employee Details-----\n");
    printf("Basic Salary: %.2f\n",salary);
    printf("Bonus Amount:%.2f\n",bonus);
    printf("Final Salary:%.2f\n",salary+bonus);

}