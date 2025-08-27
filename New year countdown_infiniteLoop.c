#include<stdio.h>
#include<stdbool.h>

int main()
{
   bool I;
   
    for (int countDown = 5; countDown >= 1; countDown--)
    {
    printf("%d\a\n", countDown);
    sleep(1);
    }
    
    for (I=1;;){
    printf("********************************\n");
    printf("*                              *\n");
    printf("*      HAPPY NEW YEAR 2025!    *\n");
    printf("*      HAPPY NEW YEAR 2025!    *\n");
    printf("*      HAPPY NEW YEAR 2025!    *\n");
    printf("*      HAPPY NEW YEAR 2025!    *\n");
    printf("*      HAPPY NEW YEAR 2025!    *\n");
    printf("*                              *\n");
    printf("********************************\n");
    }
    return 0;
}