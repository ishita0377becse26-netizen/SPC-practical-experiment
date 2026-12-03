//use of define function
//ciecle diameter,circumfrence,area
#include<stdio.h>
#define p 3.14
int main(){
    float r,d,c,a;
    printf("enter radius");
    scanf("%f",&r);
    d=r*2;
    c=2*p*r;
    a=p*r*r;
    printf("%.2f\n %.2f\n %.2f",d,c,a);
    return 0;
}
