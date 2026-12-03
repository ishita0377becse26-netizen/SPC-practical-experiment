#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    /*
    * * * * *
    * * * * * 
    * * * * *
    * * * * *
    * * * * *
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("*");
        }
        printf("\n");
    }*/

    /*
    *
    * *
    * * *
    * * * *
    * * * * *

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }*/

    /*

    * * * * *
    * * * *
    * * *
    * *
    * 
    
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            printf("*");
        }
        printf("\n");
    }*/

    /*
    1 2 3 4
    1 2 3 4
    1 2 3 4
    1 2 3 4

    
   for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        printf("%d",j);
    }
    printf("\n");
   }
    */

    /*
    1
    1 2
    1 2 3
    1 2 3 4
    
   for(int i=1;i<=n;i++){
    for(int j=1;j<=i;j++){
        printf("%d",j);
    }
    printf("\n");
   }
    */

    /*
    1 2 3 4
    1 2 3
    1 2
    1
    
   for(int i=1;i<=n;i++){
    for(int j=1;j<=n+1-i;j++){
        printf("%d",j);
    }
    printf("\n");
   }
    */


    /*
    1   2   3   4
    5   6   7   8
    9   10  11  12 
    13  14  15  16
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d\t",(i-1)*n+j);// \t is tab space space between numbers
        }
        printf("\n");
    }
    */

   /*
   5 5 5 5 
   5 5 5 5
   5 5 5 5
   5 5 5 5
   
  for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        printf("5");
    }
    printf("\n");
  }
    */

    /*
    1 3 5 7
    1 3 5 7
    1 3 5 7
    1 3 5 7
    */
   for(int i=1;i<=n;i++){
    for(int j=0;j<=n;j++){
        int a =j + 2;
        //printf("%d",j);
        printf("%d",a);
    }
    printf("\n");
   }
}