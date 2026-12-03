#include<stdio.h>
int main(){
    int a,l,b,p;
    printf("enter the dimensions");
    scanf("%d %d",&l,&b);
    a=l*b;
    p=2*(l+b);
    printf("area is %d\n",a);
    printf("perimeter is %d\n",p);
    return 0;
}