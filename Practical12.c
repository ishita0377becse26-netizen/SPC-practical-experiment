// C Program input from user 3 digit number
// sum of all digits, prod all digits, reverse the number and difference original and reverse
// 123
// sum = first+second+third, prod = first_d*second_d*third_digit
// first= n/100, //1
// second=(n/10)%10, (org - first*100)/10 , (n%100)/10
// third=n%10;  //3
#include<stdio.h>
int main(){
    int a,sum,product,reverse,difference,n,b,c;
    printf("enter three digit number");
    scanf("%d",&n);
    a=n/100;
    b=(n/10)%10;
    c=n%10;
    sum=a+b+c;
    product=a*b*c;
    reverse=c*100+b*10+a;
    difference=n-reverse;
    printf("sum of the digits is %d\n",sum);
    printf("product of the digit is %d\n",product);
    printf("reverse number of n is %d\n",reverse);
    printf("difference between n and reverse number is %d\n",difference);
}