//dimensions of cuboid
#include<stdio.h>
int main(){
    float l,b,h,v,TSA;
    printf("enter dimensions");
    scanf("%f %f %f",&l,&b,&h);
    v=l*b*h;
    TSA=2*(l*b+b*h+l*h);
    printf("%.2f\n %.2f",v,TSA);
    return 0;
}
