#include<stdio.h>

//void printTable(int n)

void printTable(int n){
    for (int i=1;i<=10;i++){
        printf("%d X %d =%d\n", n,i,n*i);

    }
}

int main(){
int n;
printf("enter the number");
scanf("%d",&n);
 
printTable(n);

return 0;
}   