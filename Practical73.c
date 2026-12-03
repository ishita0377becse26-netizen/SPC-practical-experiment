#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long int n,i,sum=0,add=0;
    scanf("%lld",&n);
    for(i=1;i<=n;i++){
        if(i%2==0){
            sum=sum+i;
        }
        else{
            add=add+i;
        }
    }
    printf("Even Sum = %lld\n",sum);
    printf("Odd Sum = %lld\n",add);
    return 0;
}