/*
Question 1: Student Academic Performance Calculator
Problem Statement

 A university wants to automate the calculation of students’ academic performance. 
 Write a C program that accepts marks obtained in five subjects, each out of 100.
 The program must calculate the total marks, percentage, and average marks.
 It should also determine whether the student has passed all subjects, 
 assuming the minimum passing marks in each subject are 40.

Sample Input
78 85 69 92 76

Sample Output
Total Marks: 400
Percentage: 80.00
Average Marks: 80.00
Result: Pass

#include<stdio.h>
int main(){
    int q,r,s,t,w;
    scanf("%d %d %d %d %d",&q,&r,&s,&t,&w);
    int TOTAL_MARKS = q+r+s+t+w;
    float percentsge = ((TOTAL_MARKS)*100)/500;
    float Average_marks = (q+r+s+t+w)/5;
    printf("TOTAL_MARKS:%d\n",TOTAL_MARKS);
    printf("Percentage:%.2f\n",percentsge);
    printf("Average marks:%.2f\n",Average_marks);
    if(q>=40 && w>=40 && r>=40 && t>=40 && w>=40){
        printf("Result:pass");
    }
    else{
        printf("Result:Fail");
    }
}
    */


/*
Question 2: Smart Electricity Bill Calculator
Problem Statement
An electricity company wants to generate monthly bills automatically. 
Write a C program that accepts the previous and current electricity meter readings.
Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. 
Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.
Display the total payable amount.

Sample Input

1250
1500

Sample Output

Units Consumed: 250
Energy Charges: 1625.00
Maintenance Charges: 150.00
Electricity Duty: 81.25
Total Bill: 1856.25

#include<stdio.h>
int main(){
    int previous,current;
    scanf("%d %d",&previous,&current);
    int units;
    units=current-previous;
    float energy = units*6.50;
    float maintain = 150;
    float elect=(5.0/100.0)*energy;
    float total=energy+maintain+elect;
    printf("Units consumed:%d\n",units);
    printf("Energy Charges:%.2f\n",energy);
    printf("Maintenance Duty:%.2f\n",maintain);
    printf("Electricity Duty:%.2f\n",elect);
    printf("Total bill:%.2f\n",total);
return 0;
}
*/

/*
Question 3: Employee Salary and Tax Calculator
Problem Statement

A company wants to calculate the monthly salary of its employees.
Write a C program that accepts an employee’s basic salary.
The company provides House Rent Allowance (HRA) equal to 20% of the basic salary and Dearness Allowance (DA) equal to 15%.
A Provident Fund (PF) deduction of 12% of the basic salary and a fixed professional tax of ₹200 are applied.
Calculate the gross salary, total deductions, and net salary.

Sample Input

30000

Sample Output

Basic Salary: 30000.00
HRA: 6000.00
DA: 4500.00
Gross Salary: 40500.00
PF Deduction: 3600.00
Professional Tax: 200.00
Total Deductions: 3800.00
Net Salary: 36700.00

#include<stdio.h>
int main(){
    float salary;
    printf("Basic Salary:");
    scanf("%f\n",&salary);
    float HRA=(20.0/100.0)*salary;
    printf("HRA:%.2f\n",HRA);
    float DA=(15.0/100.0)*salary;
    printf("DA:%.2f\n",DA);
    float gross=salary+HRA+DA;
    printf("Gross Salary:%.2f\n",gross);
    float pf=(12.0/100.0)*salary;
    printf("PF dedution:%.2f\n",pf);
    float tax = 200.0;
    printf("Profestional tax:%.2f\n",tax);
    float total=pf+tax;
    printf("Total deduction:%.2f\n",total);
    float ns=gross-total;
    printf("Net salary:%.2f",ns);

}
    */


/*
Question 4: Time Conversion and Digital Clock
Problem Statement

A digital clock application receives the total number of seconds elapsed since midnight.
Write a C program that converts the given number of seconds into hours, minutes, and seconds using arithmetic operators.
Display the result in HH:MM:SS format. Assume the input is between 0 and 86399.

Sample Input
36725

Sample Output
Time: 10:12:05

#include<stdio.h>
int main(){
    int sec;
    scanf("%d",&sec);
    int min=(sec%3600)/60;
    int hours=sec/3600;
    int seconds=sec%3600;
    int a=seconds%60;
    printf("Time:%02d:%02d:%02d",hours,min,a);
}
    */


/*
Question 5: Online Shopping Discount Calculator
Problem Statement

An online shopping platform offers a 10% discount on purchases of ₹5,000 or more and a 5% discount on smaller purchases.
Write a C program that accepts the total purchase amount and 
calculates the applicable discount using the conditional operator.
After applying the discount, add 18% GST to the discounted amount and display the final payable amount.

Sample Input
6000

Sample Output

Purchase Amount: 6000.00
Discount Percentage: 10
Discount Amount: 600.00
Amount After Discount: 5400.00
GST: 972.00
Final Payable Amount: 6372.00

#include<stdio.h>
int main(){
    float purchase,amount,a,gst,final;
    printf("Purchase Amount:");
    scanf("%f",&purchase);
    if(purchase>=5000){
        printf("Discount Percentage: 10\n");
        amount=(10.0/100.0)*purchase;
        printf("Discount amount:%d",amount);
        a=purchase-amount;
        gst=a*(18.0/100.0);
        final=a+gst;
    }
    else{
        printf("Discount amount: 5\n");
        amount=purchase*(5.0/100.0);
        a=purchase-amount;
        gst=a*(18.0/100.0);
        final=a+gst;
    }
    printf("Discount amount:%.2f\n",amount);
    printf("Amount after discount:%.2f\n",a);
    printf("GST:%.2f\n",gst);
    printf("Final payable amonut:%.2f\n",final);
}
    */

/*
Question 6: Bank Account Transaction Validator
Problem Statement

A bank wants to validate ATM withdrawal requests.
Write a C program that accepts the current account balance and requested withdrawal amount.
A withdrawal is valid only when:

* The requested amount is positive.
* The withdrawal amount is a multiple of ₹100.
* The withdrawal amount does not exceed ₹10,000.
* A minimum balance of ₹1,000 remains in the account.

Use relational and logical operators to determine whether the transaction is valid.
Display the validation result and the remaining balance if the withdrawal is allowed.

Sample Input 1
15000
5000

Sample Output 1

Transaction Status: Valid
Withdrawal Amount: 5000
Remaining Balance: 10000

Sample Input 2

6000
5500

Sample Output 2

Transaction Status: Invalid
Remaining Balance: 6000

#include<stdio.h>
int main(){
    int balance,withdrawal;
    scanf("%d",&balance);

}
    */

/*
Question 8: Three-Digit Number Analyzer
Problem Statement
Write a C program that accepts a positive three-digit integer and performs the following operations:

* Extracts its individual digits.
* Calculates the sum of the digits.
* Calculates the product of the digits.
* Reverses the number.
* Determines whether the original number is a palindrome.

Use arithmetic and relational operators to perform these operations without loops or conditional statements.

Sample Input 1

121

Sample Output 1

First Digit: 1
Second Digit: 2
Third Digit: 1
Sum of Digits: 4
Product of Digits: 2
Reversed Number: 121
Palindrome: Yes

Sample Input 2

345

Sample Output 2

First Digit: 3
Second Digit: 4
Third Digit: 5
Sum of Digits: 12
Product of Digits: 60
Reversed Number: 543
Palindrome: No

#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    int a,b,c;
    a=x/100;
    b=(x%100)/10;
    c=x%10;
    int sum=a+b+c;
    int product=a*b*c;
    int reversed=c*100+b*10+c;
    printf("First digit:%d\n",a);
    printf("Second digit:%d\n",b);
    printf("third digit:%d\n",c);
    printf("Sum of ddigits: %d\n",sum);
    printf("product of digits:%d\n",product);
    printf("reversedof digits:%d\n",reversed);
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
        printf("not pallindrome");
    }
}
*/


