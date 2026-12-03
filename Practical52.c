#include <stdio.h>
int main(){
    int amount,withdrawal,pin,r;
    printf("enter the values");
    scanf("%d %d %d",&amount,&withdrawal,&pin);
    if(1<=pin>=0 && withdrawal<=0){
        printf("invalid balance");
    }
    else if(1<=pin>=0){
        printf("invalid pin");
    } 
    else if(amount<=0 && amount%100!=0){
        printf("invalid output");
    }
    else if((amount-withdrawal)<=0){
        printf("insufficent amount");
    }
    else{
       // r-amount-withdrawal;
       // printf("remaining amount %d",r);
       printf("remainig amount");
    }
    //return 0;
}