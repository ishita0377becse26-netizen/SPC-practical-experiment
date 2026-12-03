//sum of all elements in array
#include<stdio.h>
int main(){
    /*
    //create an array
    int size;
    printf("Enter the size of array");
    scanf("%d",&size);
    int marks[10];
    //assigning the elements
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    //printing elements
     for(int i=0;i<size;i++){
        printf("%d\n",marks[i]);
    }
        
    int stu[5] ={40,50};
    for(int i=0;i<5;i++){
        printf("%d\n",stu[i]);
    }  
        */
    int size,sum=0,product=1;
    printf("enter size");
    scanf("%d",&size);
    int marks[size];
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    
    for(int i=0;i<size;i++){
        sum=sum+marks[i];//sum+=marks[0]
    }   
     
    for(int i=0;i<size;i++){
        product=product*marks[i];//product+=marks[i]
    }
     
    int min=marks[0];
    for(int i=1;i<size;i++){
        if(marks[i]<min){
            min=marks[i];
        }
    }

    int max=marks[0];
    for(int i=1;i<size;i++){
        if(marks[i]>max){
            max=marks[i];
        }
    }


    printf("sum of digits %d\n",sum); 
    printf("product of digits %d\n",product);
    printf("minimum value %d\n",min);
    printf("maximum value %d\n",max);

    int flag=0;
    int n;
    printf("value to fimd");
    scanf("%d",&n);
    for(int i=0;i<size;i++){
        if(n==marks[i]){
            flag=1;
        }
        break;
    }
    if(flag==1){
        printf("yes");
    }
}