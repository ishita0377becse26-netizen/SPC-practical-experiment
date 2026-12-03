//to find the sum of n factorial numbers
#include<stdio.h>
void main()
{
    long long int num,prod=1;
    printf("enter the number");
    scanf("%lld",&num);//10
    for (int i=1;i<=num;i++)
    {
        prod*=i;//prod=prod*1;
    }
    printf("the factorisation of %d number is %d",num,prod);  
    //recurzion function with call ourself
    //define function
