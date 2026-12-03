#include<stdio.h>
int main(){
    int x,i;
    printf("enter the number");
    scanf("%d",&x);
    while(i*i<=x){
        i=i+1;
    }
    return i-1;
}