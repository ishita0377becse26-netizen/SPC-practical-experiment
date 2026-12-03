#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter the numbers");
    scanf("%d %d %d",&a,&b,&c);
        if(a>b){
            if(a>c){
            printf("a is greatest");
            }
            else if(a<c){
                printf("c is gratest");
            }
            else{
                printf("a and cis greatest");
            }
        }
        else if(b>c){
            if(b>a){
                printf("b is greatest");
            }
            else if(b>a){
                printf("a is grestest");
            }
            else{
                printf("b and a is grestest");
            }
        }
        else{
            if(c>b){
                printf("c is greatest");
            }
            else if(c<b){
                printf("b is greatest");
            }
            else{
                printf("c and b is greatest");
            }
        }
}