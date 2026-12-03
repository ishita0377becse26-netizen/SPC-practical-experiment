#include<stdio.h>
int main(){
    int n;
    printf("enter integer");
    scanf("%d",&n);
    if(n/3==0 || n/5==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}