#include<stdio.h>
#include <stdbool.h>

int main()
{
bool veg=1;

    printf("Are you a vegetarian?\n");
    printf("Choose [1] if Yes & [0] if No\n");
    scanf("%i", &veg);
    

if (veg==1){
    printf("Good Choice!");
}
else{
    printf("Try some healthy diet!");
}
    return 0;
}