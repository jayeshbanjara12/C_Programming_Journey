#include <stdio.h>

int main()
{
    int age;
    char is_indian;

    printf("Welcome to RTO\n");
    printf("Please enter your age: ");
    scanf("%d", &age);

    printf("Are you an Indian citizen (Y/N): ");
    scanf(" %c", &is_indian);

    if (is_indian == 'Y' || is_indian == 'y')
    {
        if (age < 18)
        {
            printf("You are not eligible.\n");
        }
        else if (age > 70)
        {
            printf("You are a senior citizen and can't apply    or a licence.\n");
        }
        else
        {
            printf("You are eligible for a licence.\n");
        }
    }
    else
    {
        printf("Only Indian citizens can apply.\n");
    }

    printf("Your age is %d\n", age);

    return 0;
}