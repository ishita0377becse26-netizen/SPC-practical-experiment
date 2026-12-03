//switch case
//to make calculator add,sub,muiltiply,divide
//funtions
//main declare and define 2 variables input to be taken a run time
//functions add,subtract,mulitiply,divide,modulus
//logic and display the result
#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int subtract(int x, int y){
    return x-y;
}
int multiply(int x,int y){
    return x*y;
}
int divide(int x,int y){
    return x/y;
}
int modulus(int x, int y){
    return x%y;
}
int main()
{
    float a,b;
    printf("enter the numbers");
    scanf("%.2f %.2f",&a,&b);
    printf("the sum of two numbers is %.2f\n",add(a,b));
    printf("the subtract of teo numbers is %.2f\n",subtract(a,b));
    printf("the multiply of two number%.2f\n",multiply(a,b));
    printf("the division of two munbers%.2f\n",divide(a,b));
    printf("the modulus of two number %.2f",modulus(a,b));


}