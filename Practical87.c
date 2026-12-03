#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int L, R;
    int found = 0;
    scanf("%d #%d", &L, &R);
    for (int i = L; i <= R; i++){
        int num = i;
        while (num != 1 && num != 4){
            int sum = 0;
            while (num > 0){
                int digit = num % 10;
                sum += digit * digit;
                num /= 10;
            }
            num = sum;
        }
        if (num == 1){
            if (found){
                printf(" ");
            }
            printf("%d", i);
            found = 1;
        }
    }
    if (!found){
        printf("-1");
    }
    return 0;
}