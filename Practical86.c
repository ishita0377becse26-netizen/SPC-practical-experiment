#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for (int start = 1; start < n; start++){
        int sum = 0;
        for (int j = start; sum < n; j++){
            sum += j;
            if (sum == n){
                for (int k = start; k <= j; k++){
                    printf("%d", k);
                    if (k < j){
                        printf(" ");
                }
                printf("\n");
                count++;
                break;
            }
        }
    }
    printf("%d", count);
    return 0;
}