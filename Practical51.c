#include<stdio.h>
int main(){
    int n;
    int found = 0;
    printf("enter number");
    scanf("%d",&n);
    if(n>0){
        printf("Positive\n");
        found = 1;
    }
    if(n%2==0){
        printf("even\n");
        found = 1;
    }
    if(n%5==0){
        printf("divisible by 5\n");
        found = 1;
    }
    if(found==0){
        printf("none");
    }
    return 0;
}