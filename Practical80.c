#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,j;
    scanf("%d",&n);
     int a[n];
    int b[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    j=n-1;
    for(int i=0;i<n;i++){
        b[j]=a[i];
        j--;
    }
   for(int i=0;i<n;i++){
         printf("%d ",b[i]);
    }
    return 0;
}