#include<stdio.h>
#include<conio.h>

int main(){
int ar[10],i;
printf("enter elements of array");
for (i=0;i<10;i++){
scanf("%d",&ar[i]);
}
printf("elements are\n");
for (i=0;i<10;i++){

printf("%d\n",ar[i]);
}
return 0;
}