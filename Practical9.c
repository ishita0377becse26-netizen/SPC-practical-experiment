//check number is paltrium
//111 ,121, 12321,1234321,123454321

//take a input
//logic each digit,operationdigitand reduce a digit from number
//check number is reverse if true pailindrose else not palidrose

//sample input 121
//sample output palilindrome

//3 2 1
//1 2 3
//1
//1 2
//1 * 10 + 2
//1 2 3
//12 * 10 + 3

//n=321;
//

#include<stdio.h>
int main(){
    long long int n;
    int reverse=0;
    printf("enter the number");
    scanf("%lld",&n);
    
    long long int original = n;

    //logic
    
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if (reverse=original)
    {
        printf("pallindrome");
    }
    else{
        printf("not pallindeome");
    }
return 0;

}

//to print all prime muber