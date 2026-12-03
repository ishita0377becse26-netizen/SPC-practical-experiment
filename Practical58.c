#include<stdio.h>
int sum(int a,int b){
    int res=a+b;
    printf("%d",res);
}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);//call by value
    sum(a,b);
    return 0;
    //call by refrence change address or refrence 
}