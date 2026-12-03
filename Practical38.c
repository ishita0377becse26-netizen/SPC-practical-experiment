#include<stdio.h>
int main(){
    int x,y;
    printf("enter coordinates");
    scanf("%d %d",&x,&y);
    if(x>0 && x<10){
        if(y>0 && y<5){
            printf("Inside");
        }
        else if(y==0 || y==5){
            printf("On boundry");
        }
        else{
            printf("Outside");
        }
    }
    else if(x==0 || x==10){
        if(y>0 && y<5){
            printf("On boundry");
        }
        else if(y==0 || y==5){
            printf("On boundry");
        }
        else{
            printf("Outside");
        }
    }
    else{
        printf("Outside");
    }
    return 0;
}