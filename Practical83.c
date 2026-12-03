#include <stdio.h>
int main()
{
    int n, i;
    int a[100];
    int largest, second;
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    largest = -10001;
    second = -10001;
    for(i = 0; i < n; i++){
        if(a[i] > largest){
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] != largest){
            second = a[i];
        }
    }
    if(second == -10001){
        printf("-1");
    }
    else{
        printf("%d", second);
    }    
    return 0;
}