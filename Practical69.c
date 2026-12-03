#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long int n;
    scanf("%lld",&n);
    long long int count = 0;
    long long int digit;
    if((n/10)<=0){
        printf("Digital Root = %lld\n",n);
        printf("Rounds = 1");
    }
    else{
        do{
            long long int sum = 0;
            while(n>0){
                digit=n%10;
                sum =sum+digit;
                n=(n/10);
            }
            n=sum;
            count++;
        }while((n/10>0));
        printf("Digital Root = %lld\n",n);
        printf("Rounds = %lld",count);
    }    
    return 0;
}