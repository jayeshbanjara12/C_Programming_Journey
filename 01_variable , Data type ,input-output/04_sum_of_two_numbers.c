#include<stdio.h>
int main(){
    int num1,num2,sum;// declaraion of variables

    //taking input from user
    printf("enter the 1st number");
    scanf("%d",&num1);
    printf("enter the second number");
    scanf("%D",&num2);
    sum=num1+num2;// calculation of sum
    printf("sum of two numbers is %d",sum);
    return 0;
}