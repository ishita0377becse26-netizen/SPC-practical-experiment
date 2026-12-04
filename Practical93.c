#include<stdio.h>
int main(){
    int age,time,price;
    scanf("%d %d",&age,&time);
    if(0<time<=9){
        if(age<12){
            price=200*50/100;
           // printf("%d",price);
        }
        else if(12<=age && age<=25){
            price=200*80/100;
           // printf("%d",price);
        }
        else if(age>=60){
            price=200*60/100;
           // printf("%d",price);
        }
        else{
            price=200;
        }
    }
    if(time>9){
         price = price + 50;
    }
    printf("%d",price);
    return 0;
}
