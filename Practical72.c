#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j;
    int count=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d",j);
            count++;
            if(j<i){
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("Total = %d\n",count);
    return 0;
}