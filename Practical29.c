#include<stdio.h>
void main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    if(n>0){
        printf("it is positive");
    }
    else if(n=0){
        printf("it is zero");
    }
    else{
        printf("it is negetive");
    }
}