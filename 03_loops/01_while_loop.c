#include<stdio.h>
int main(){

//print first 5 number using while loop.
//initilization
int num = 1;
while (num<=10){  //condition
    printf("%d\n",num);
    num++;  //update
}
printf("first loop ended");


//print form 100 to 0 using while loop.
//initilization
int num2 =100;
while (num2 > 0){ //condition
    printf("%d\n",num2);
    num2--;//update
}
printf("second loop ended\n");

// print 5 times "welcome to c"

int p=1;
while(p<=5){
    printf("welcome to c\n");
    p++;
}
return 0;
}