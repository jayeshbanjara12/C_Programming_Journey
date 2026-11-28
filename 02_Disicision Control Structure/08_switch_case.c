#include<stdio.h>
int main(){
    int day;
    printf("please enter day between (1-7)");
    scanf("%d",&day);

    switch (day){
        case 1:
        printf("Today is Monday");
        break ;

        case 2:
        printf("Today is tuesday");
        break;

        case 3:
        printf("Today is Wednesday");
        break;

        case 4:
        printf("Today is Thruday");
        break;

        case 5:
        printf("Today is Friday");
        break;

        case 6:
        printf("Today is Saturday");
        break;

        case 7:
        printf("Today is Sunday");
        break ;
        default :
        break; 
        printf("Day entered is incorrect");
        break;


    }
    printf("\nDay calculation is complete");
    
}