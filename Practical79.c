#include <stdio.h>
#include<ctype.h>
int main()
{
    char s[200];
    fgets(s,sizeof(s),stdin);
    int v=0,c=0,a=0,d=0;
    for(int i=0;s[i] != '\0';i++){
        char item = tolower(s[i]);
        if(item=='a' || item=='i' || item=='o' || item=='e' || item=='u'){
            v++;
        }
         else if(item>='0' && item<='9'){
            d++;
        }
        else if(item==' '){
            a++;
        }
        else if(item>='a' && item<='z'){
            c++;
        }
    }
    printf("Vowels: %d\n",v);
    printf("Consonants: %d\n",c);
    printf("Digits: %d\n",d);
    printf("Spaces: %d\n",a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}