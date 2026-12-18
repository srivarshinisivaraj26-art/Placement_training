#include<stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    int row=n*2-1,star=n*2-1;
    for( i=1;i<=row;i++){
        for(int j=1;j<=star;j++){
            printf("*");
        }
        if(i>=n){
            star+=2;
        }
        else{
            star-=2;
        }
        printf("\n");
    }
}