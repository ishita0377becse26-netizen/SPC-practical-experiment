#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter values");
    scanf("%d %d %d",&a,&b,&c);
    if(a==2*(b+c) &&
    b==2*(a+c) &&
    c==2*(a+b))
    {
        printf("it is triangle");
    }
    else{
        printf("not is triangle");
    }
}