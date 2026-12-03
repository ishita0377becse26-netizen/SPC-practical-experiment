/*
    *
   **
  ***
 ****
*****
extera for wide spaces
spaces and stares should ne take care
4 3 2 1 0 spaces
 rwo lopes fiest for spaces then stares loop
n-i
n total number of spaces
j 1 to <= i;different spaces and different stars
*/

#include<stdio.h>
int main(){
    int a;
    printf("enter the number");
    scanf("%d",&a);
    /*
    for(int i=1;i<=a;i++){
        for(int k=1;k<=a-i;k++){
        printf(" ");
        }
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
        */
   /*
   *****
    ****
     ***
      **
       *
   */
  
  for(int i=0;i<a;i++){
    for(int j=0;j<i;j++){
        printf(" ");
    }
    for(int k=0;k<a-i;k++){
        printf("*");
    }
   printf("\n");
  } 
  /*
  Pyramid pattern
      *
     ***
    *****
   *******
  *********
  */
}