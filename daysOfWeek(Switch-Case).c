#include<stdio.h>

int main()
{
    int daysOfWeek;

    printf("Input Day: ");
    scanf("%d", &daysOfWeek);


    switch (daysOfWeek) {

    case 1:
        printf("The day of the Week is: Monday");
        break;
    case 2:
        printf("The day of the Week is: Tuesday");
        break;
    case 3:
        printf("The day of the week is: Wednesday");
        break;
    case 4:
        printf("The day of the Week is: Thursday");
        break;
    case 5:
        printf("The day of the Week is: Friday");
        break;
    case 6:
        printf("The day of the Week is: Saturday");
        break;
    case 7:
        printf("The day of the Week is: Sunday");
        break;
    default:
        printf("Invalid Input.");
    }


    return 0;
}