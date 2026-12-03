// three digiit munber 123
// sum,product,reverse,difference orginal and reverse
#include<stdio.h>
#include<math.h>
int main(){
    //float n,p,r,t;
   // scanf("%f %f %f",&p,&r,&t);
    //n=p*pow(1+(r/100),t);
   // printf("%f",n);
   int r,y,w,d;
   scanf("%d",&d);
   y=d/365;
   r=d%365;
   w=r/7;
   r=r%7;
   printf("%d %d %d",y,w,r);
   return 0;
//printf("statement is?",(a>=0)?("true"):("false"));rd5tjh
}