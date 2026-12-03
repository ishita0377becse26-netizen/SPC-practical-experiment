//90> grade A+,80-90 grade A, 70-80 grade b+,60-70 grade B,50-60 grade C+, 40-50 GRADE C,
/*
to print number is positive or negetive
*/
/*
#include<stdio.h>
void main(){
    int a;
    printf("enter the number");
    scanf("%d",&a);
    if(a<0){
        printf("negetive");
    }
    else{
        printf("positive");
    }
    else if(a==0){
        printf("the number is 0");
    }
*/
#include<stdio.h>
void main(){
   int a,b,c;
    printf("enter the numbers:");
    scanf("%d %d %d",&a,&b,&c);
    /*
    if(n>b && n>c){
        printf("the number A=%d is largest",n);
    }
    else if(b>n && b>c){
        printf("the number B=%d is largest",b);
    }
    else
    {
        printf("the number C=%d is largest",c);
    }
*/
if(a>b){
    if(a>c){
        printf("a is greater");
    }
    else if(b<c){
        printf("a and c is largest");
    }
    else{
        printf(" c is largest");
    }
}
else if(b>a){
    if(b>c){
        printf("b is greatest");
    }
    else if(b<c){
        printf("c is the greatest");
    }
    else{
        printf("b and c is the greatest");
    }
}
else{
    if(a>c){
        printf("a and b is greatest than c");
    }
    else if(a<c){
        printf("a and b is lessor than c");
    }
    else{
        printf("all three are equal");
    }
}
}

