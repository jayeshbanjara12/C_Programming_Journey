#include<stdio.h>
int main(){
    int age;
    char is_indian;
    printf("welcome to RTO\n Please enter your age");
    scanf("%d",&age);
    printf("are you an indian citizen(Y/N)",is_indian);
    scanf(" %c",&is_indian);

    if(is_indian == 'Y' || (age>=18 && age <70)) {
        printf("you are eligible for licence.\n");

    }else{
        printf("you are not eligible.\n");
    }
    printf("you age is :%d", age);
    return 0;
}