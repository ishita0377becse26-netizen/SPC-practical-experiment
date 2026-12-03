#include<stdio.h>
void main(){
    int a,b,c,d,e,num,percentage,grade;
    printf("enter the subject numbers of student");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    num=a+b+c+d+e;
    percentage=(num/500)*100;
    if(percentage<100 && percentage>90){
        printf("grade A\n");
    }
    else if(percentage<90 && percentage>80){
        printf("grade B\n");
    }
    else if(percentage<80 && percentage>70){
        printf("grade C\n");
    }
    else{
        printf("grade D\n");
    }
    printf("%d\n",num);
    printf("%d\n",percentage);
}