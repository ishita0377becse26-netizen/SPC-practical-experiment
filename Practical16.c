//Greatest number
#include<stdio.h>
void main(){
    int a,b,c;
    printf("enter the value");
    scanf("%d %d %d",&a,&b,&c);
        if(a>b>c){
            printf("a is grestest");
            printf("c is smallest");
        }
        else if(a<b<c){
            printf("c is greatest");
            printf("a is smallest");
        }
        else if(a<c<b){
            printf("b is largest");
            printf("a is smallest");
        }
        else{
            printf("b is smallest");
        }
    
}
