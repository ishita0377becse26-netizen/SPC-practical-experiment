#include<stdio.h>
int add(int x,int y){
    return x+y;
}
int subtract(int x, int y){
    return x-y;
}
int multiply(int x,int y){
    return x*y;
}
int divide(int x,int y){
    return x/y;
}
int modulus(int x, int y){
    return x%y;
}
int main(){
    int choice=0;
    int a,b;
    
    while(choice!=6)
    {
        printf("'1' Addition '+'\n");
        printf("'2' subtraction '-'\n");
        printf("'3' multiplication '*'\n");
        printf("'4' division '/'\n");
        printf("'5' modulus '%'\n");
    
        printf("enter choice");
        scanf("%d",&choice);

        switch (choice)
        {
            case 1:
            printf("enter two number\n");
            scanf("%d %d",&a,&b);
            printf("the sum of two numbers is %d\n",add(a,b));
            break;

            case 2:
            printf("enter two number\n");
            scanf("%d %d",&a,&b);
            printf("the subtract of two numbers is %d\n",subtract(a,b));
            break;

            case 3:
            printf("enter two number\n");
            scanf("%d %d",&a,&b);
            printf("the multiplication of two numbers is %d\n",multiply(a,b));
            break;

            case 4:
            printf("enter two number\n");
            scanf("%d %d",&a,&b);
            while(b==0){
                printf("enter value of b again\n");
                scanf("%d",&b);
            }
            printf("the division of two numbers is %d\n",divide(a,b));
            break;

            case 5:
            printf("enter two number\n");
            scanf("%d %d",&a,&b);
            printf("the modulus of two numbers is %d\n",modulus(a,b));
            break;

            case 6:
            printf("your choice is wrong");
            ;

            default:
            printf("Invalid choice! Please select 1-6.\n");
            break;
        }
    }
    return 0;
}