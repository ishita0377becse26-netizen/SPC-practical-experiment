#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    /*for(int i=0;i<=n;i++){
        printf("%d\n",i);
        //break;
    }
   int i=1;
   while(i<=n){//infinity loop
    printf("%d\n",i);
   }*/
  int i=1;
  while(i<=n){//correct statement in loop condition
    printf("%d",i);
    i++;
  }

  //if we want loop to work for one time then check condition in loop so loop present in it is 
  do
  {
    i=i+1;
  } while (i<=n);
    return 0;
}