#include<stdio.h>

int main()
{

int age;

    printf("Enter your Age: \n");
    scanf("%d", &age);
    
    if (age >= 13 && age <= 17){
    printf("You're a teenager.");
    }
    else if (age >= 18){
    printf("You're an adult.");
    }
    else {
    printf("Your still a child.");
    }
    return 0;
}