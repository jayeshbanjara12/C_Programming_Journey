#include<stdio.h>
int main(){
    // print number upto 1-10 by using for loop.
    int num;
    printf("\n\nplease enter the number");
    scanf("%d",&num);

    for(int i = 1;i<=10;i++){
        printf("%d X %d =%d\n", num,i, num*i);
 
    }
    return 0;
}