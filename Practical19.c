#include<stdio.h>
int main(){
    int l,b;
    scanf("%d",&l);
    if(l<=5000){
        b=100;
    }
    else if(l<=10000){
        b=100+((l-5000)/100)*2;
    }
    else{
        b=200+((l-10000)/100)*4;
    }
    if(l>15000){
        b=b+(b*0.10);
    }
    printf("bill=%d",b);
    return 0;
}