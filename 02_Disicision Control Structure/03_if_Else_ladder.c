#include <stdio.h>
int main()
{
    int age;
    printf("welcome to RTO\n please enter your age");
    scanf("%d", &age);

    if (age<18)
    {
        printf("you are not eligible\n");
    }
    else if (age>70)
    {
        printf("you are senior citizen can't apply for licence\n");
    }
    else
    {
        printf("you are eligible for licence\n");
    }
    printf("your age is %d", age);
    return 0;
}