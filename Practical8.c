//header file math.h
#include<stdio.h>
#include<math.h>
int main()
{
    double n;
    scanf("%lf",&n);
    printf("the squre root of number %.01f is %3lf\n",n,sqrt(n));
    printf("celling value of the nuber is ,%.2lf\n",ceil(n));
    printf("floor value of the nuber is ,%.2lf\n",floor(n));
    printf("the power of a number is %.2lf",pow(n,2));

}
