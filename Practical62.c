#include<stdio.h>
#include<limits.h>//char,int,short,long range values
#include<float.h>//float and double range values
void main(){
    short int a=10;
    long int b=10000;
    printf("the size of varibles a : %zu\n",sizeof(a));
    printf("the size of varibles b : %zu\n",sizeof(b));
    float d = 10.566;
    double e = 198.7440985;
    char x= 'A';
    printf("the value of x is %c\n",x);
    printf("the ascll value of a is %d\n",a);
    printf("the size of varible d : %zu\n",sizeof(d));
    printf("the size of varible e : %zu\n",sizeof(e));
    printf("the range of signed char is %d and max range is %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("The range of unsigned char is 0 and max value is %u\n",UCHAR_MAX);
}


