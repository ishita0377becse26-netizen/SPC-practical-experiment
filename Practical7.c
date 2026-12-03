#include<stdio.h>
void main(){
    //usage of continue
    //usage of continue
    int i=1;
    while(i<20){
        i=i+1;
        if(i%2==0){
            continue;
        }
        printf("%d",i);
    }
}