//string.h,time.h header file
#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<time.h>
void main()
{
    char ch = 'p';
    char s[50] = "hello";
    char s1[50];
    printf("%d\n",strlen(s));
    strcpy(s1,s);
    printf("%s\n",s1);
    if(strcmp(s,s1)==0){
        printf("equal\n");
    }
    else{
        printf("not equal\n");
    }
    if(isalpha(ch)){
        printf("alphabet\n");
    }
    else{
        printf("not alphabet\n");
    }
    
    if(isdigit(ch)){
        printf("it is a digit\n");
    }
    else{
        printf("not digit\n");
    }
    if(isdigit(10)){
        printf("it is a digit\n");
    }
    else{
        printf("not digit\n");
    }
    if(islower('p')){
        printf("it is a lower\n");
    }
    else{
        printf("not lower\n");
    }
    if(isupper('p')){
        printf("it is a upper\n");
    }
    else{
        printf("not upper\n");
    }
    time_t t;
    t = time(NULL);
    printf("the today time is %d\n",t);
    printf("today time is %s",ctime(&t));
}
