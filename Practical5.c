//fibanacci series
#include<stdio.h>
void main()
{
    int num,a,b,c;
    printf("enter the number");
    scanf("%d",&num);
    a=0;
    b=1;
    c=a+b;
    for (int i = 1 ; i <= num; i++)// if put i=0 then i<num this is correct 
    {
       printf("%d",a);
       c=a+b;
       a=b;
       b=c;
    }
}