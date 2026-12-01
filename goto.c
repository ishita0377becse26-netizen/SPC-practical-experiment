#include<stdio.h>
void main(){
    for(int i=1;i<=10;i++){
        if(i==3){
           // break;
           
           continue;
        }
   printf("the value of i is %d\n",i);
    }
   // for(int a; ++a<=10;a++){
        //if(a==9){
           // continue;
          //  break;
        //}
        //printf("the value of a is %d\n",a);
    //}
    int n;
    scanf("%d",&n);
    if(n<0){
        goto error;
    }
int fact = 1;
for(int i=1;i<=n;i++){
    fact=fact*1;
}
error:
printf("invalid input\n");
printf("the factorisation of a number is %d\n",fact);
}9