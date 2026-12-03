#include<stdio.h>
int main(){
    int amount,price;
    int membership = 0;
    printf("enter amount");
    scanf("%d",&amount,&membership);
    if(amount<0 || (membership != 0 && membership != 1)){
        printf("Invalid input");
        return 0;
    }
    if(amount>=1000){
        price=0;
    }
    else if(amount>=500 && membership == 1){
        price=0;
    }
    else{
        price=50;
    }
    printf("%d",price);
    return 0;
}