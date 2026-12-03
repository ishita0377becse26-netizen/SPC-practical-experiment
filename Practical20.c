#include<stdio.h>
int main(){
    int s,p,i;
    scanf("%d %d %d",&s,&p,&i);
    if(s<70){
        printf("Rejected:Entrance score");
    }
    else if(p<75){
        printf("rejected:class 12 percentage");
    }
    else if(i<60){
        printf("rejected:interview score");
    }
    else{
        printf("pass");
    }
    return 0;
}