#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    /*
    //int count=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d",i);// or count
        }
        //count++;
        printf("\n");
    }
        
    
    1 3 5 7
    1 3 5 7
    1 3 5 7
    1 3 5 7   
    
   int count=1;
   for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        printf("%d",(j*2)-1);
    }
    printf("\n");
   } 
    */
   for(int i=1;i<=n;i++){
    for(int j=1;j<=2*n-1;j++){
        printf("%d",j+2);
    }
    printf("\n");
   }
}