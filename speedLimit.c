#include<stdio.h>

int main()
{    
float speed;

    printf("Please enter your speed (mph): ");
    scanf("%f", &speed);
    
    if (speed = 60){
    printf("You're at the speed limit!");
    }
    else if(speed <=59){
    printf("You're driving safely!");
    }
    else{
    printf("SLOW DOWN!");
    }
    return 0;
}