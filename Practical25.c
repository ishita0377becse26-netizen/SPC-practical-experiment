//conversion of distance
#include<stdio.h>
int main(){
    float d,cm,mm,m;
    printf("enter distance in km=");
    scanf("%f",&d);
    m=d/1000;
    cm=d/100000;
    mm=d/1000000;
    printf("%.2f\n %.2f\n %.2f",m,cm,mm);
    return 0;
}
