#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int solved,time,penalty;
    scanf("%d %d %d",&solved,&time,&penalty);
    if((5<solved && solved<0) && (time<=0) && (penalty<0)){
        printf("Invalid input");
    }
    else{
    if(solved>=5){
        if(time<=90 && penalty==0){
            printf("Direct finalist");
        }
        else{
            printf("Qualified");
        }
    }
    else if(solved>=4){
        if(time<=120 && penalty<=2){
            printf("Qualified");
        }
        else{
            printf("Waitlisted");
        }
    }
    else if(solved>=3){
        if(penalty==0){
            printf("Waitlisted");
        }
        else{
             printf("Not qualified");
        }
    }
    else{
        printf("Not qualified");
    }
    }
    return 0;
}