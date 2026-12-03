#include<stdio.h>
void main(){
    //int a,b,c;
    //printf("enter the number:");
    //scanf("%d %d %d",&a,&b,&c);
   /* if(a>b){
        if(a>c){
            printf("a is greater");
        }
        else if(a<c){
            printf("c is greater");
        }
        else{
            printf("a and c is greater");
        }
            */
       /*
       if(a>b){
        if(a>c && a>b){
            printf("a is largest");
        }
       }
       else if(b>c && c>b){
        printf("b is largest");
       }
       else if(c>a && c>b){
        printf("c is largest");
       }
       else if(a==b && b==c){
        printf("all are equal");
       }
       else if(a==b && a>c){
        printf("a and b are largest");
       }
       else if(a==c && a>b){
        printf("a and c are largest");
       }
       else if(b==c && b>a){
        printf("b and c are largest");
       }
        */
       float percentage;
       scanf("%f",&percentage);
       if(percentage<=100 && percentage >= 90){
        printf("grade A");
       }
       else if(percentage>=80){
        printf("grade B");
       }
       else if(percentage>=70){
        printf("grade C");
       }
       else if(percentage>=60){
        printf("grade D");
       }
       else if(percentage>=50){
        printf("grade E");
       }
       else{
        printf("grade F");
       }

    }
