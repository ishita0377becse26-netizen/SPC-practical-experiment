//given a number n print sum of all even numbers fron 1 to n8
#include<stdio.h>
void main()
{
    //declare and define variables
    //define a loop
    //if(i%2==0)

    //sum=sum+i
    //after the loop
    //print
    int n,sum=0;
    printf("enter the number");
    scanf("%d",&n);
    for (int i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }
    printf("%d",sum);
}