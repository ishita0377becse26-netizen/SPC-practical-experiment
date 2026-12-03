#include<stdio.h>
 //int marks[5] = {10,20,30,40,50};
/*void sum(){
    int c=0;
    for(int i=0;i<5;i++){
        c+=marks[i];
    }
    printf("%d",c);
}*/
int main(){
    float temp[7];
    for(int i=0;i<7;i++){
    scanf("%f",&temp[i]);
    }

    for(int i=0;i<7;i++){
      printf("%.2f\n",temp[i]);
    }
    return 0;
}