#include<stdio.h>

int main()
{
    int a,b,sum;
   
    
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    printf("--------------------\n");
     sum=a+b;
    printf("The sum of two number: [%d+%d]= %d \n", a,b,sum);
    
    if (sum >= 50 )
        { if (sum %2 == 0){
        printf("The sum is even and higher than 50\n");
        }
        else {printf("The sum is odd and higher than 50\n");
        }
    }
    else if (sum <= 50)
        {if (sum %2 !=0){
        printf("The sum is odd and lower than 50\n");
        }
        else
        {
        printf("The sum is even and lower than 50");
        }
        }
    
    
    
    return 0;
}