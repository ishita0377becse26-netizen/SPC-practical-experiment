//function
#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int sub(int x,int y){
    return x-y;
}
int multiply(int x,int y){
    return x*y;
}
int divide(int x,int y){
    return x/y;
}
int modelus(int x,int y){
    return x%y;
}
int main(){
    int a,b;
    printf("enter the number");
    scanf("%d %d",&a,&b);
    printf("addition of numbers is %d\n",add(a,b));
    printf("subtraction of numbers is %d\n",sub(a,b));
    printf("multiplyication of numbers is %d\n",multiply(a,b));
    printf("quotient of numbers is %d\n",divide(a,b));
    printf("reminders of numbers is %d\n",modelus(a,b));
}
