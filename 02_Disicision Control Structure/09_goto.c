#include<stdio.h>
int main (){
    
int number;
input_number: //label for goto
printf("please enter the number");
scanf("%d",&number);

if(number != 10)
{
    goto input_number;
}
return 0;
}