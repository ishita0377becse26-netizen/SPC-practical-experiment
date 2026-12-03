#include<stdio.h>
//math.h
void main()
{
  //  int n,flag=0;
    //printf("enter the number");
   // scanf("%d",&n);
   
   //divisibility from 2 to n-1 if any case it became divisible
    //flag
   
    //for (int i = 2; i <= n-1; i++)
    //{
      //  if(n%i==0){
        //    flag =1;
          //  break;        
        //}
    //}
    //if (flag==0)
    //{
      //  printf("number is prime");
    //}
    //else{
      //  printf("number is not prime");
    //}

    // to prime all prime numbers from 1 to 100

    int n,flag=0;
    //int count=0,count_nonp=0;
    printf("enter the number till want prime");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=2;j<=i-1;j++){
        if(i%j==0){
            flag =1;
            break;
        }
    }
    if(flag==0){
        printf("%d\n",i);
    }
    
    //if(flag==0){
      //  count+i;
    //}
    //else{
       // count_nonp+i;
   // }
}

    //printf("count of prime number %d",count);
   // printf("count of non prime number %d",count_nonp);
}

