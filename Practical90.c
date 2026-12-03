#include <stdio.h>
int sum=0;
long long sumOfDigits(long long n){
    if(n==0){
        return 0;
    }
    return n%10+sumOfDigits(n/10);
    /*
     int digit=n%10;
    sum=sum+digit;//5
    sumOfDigits(n/10);
    */
}
long long int digitalRoot(long long int n){
    if(n<10){
        return n;
    }
    return digitalRoot(sumOfDigits(n));
}
int main()
{
    long long int n;
    scanf("%lld",&n);
    printf("%d %d",sumOfDigits(n),digitalRoot(n));
    return 0;
}