#include<stdio.h>
int main(){
    int a,m;
    printf("attendence percentage");
    scanf("%d",&a);
    printf("medical certificate flag");
    scanf("%d",&m);
    a<=100;
    0<m>1;
    if(100>=a>=75){
        printf("elegible\n");
    }
    else if(100>=a>=60 && m==1){
        printf("eligible\n");
    }
    else{
        printf("not eligible");
    }
    return 0;
}
/*
through switch case
if((a>=75) || (a>=60 && m==1)){
printf("eligible");
}
else{
printf("not eligible");
}
*/