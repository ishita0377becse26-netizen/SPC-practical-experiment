#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n, num = 1;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        int start = num;
        if (i % 2 == 1){
            for (int j = 1; j <= i; j++){
                printf("%d", num);
                if (j < i) printf(" ");
                num++;
            }
        }
        else{
            num = num + i - 1;
            for (int j = 1; j <= i; j++){
                printf("%d", num);
                if (j < i) printf(" ");
                num--;
            }
            num = start + i;
        }
        printf("\n");
    }
    return 0;
}