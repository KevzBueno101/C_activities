#include<stdio.h>

int main()
{
/*Formula:
Interest = Principal × (rate/100) × time
*/

float principal, interestRate, interest;
int time; //Declaration of Variables 
 
    
    printf("Enter the principal amount: ");//display the ""
    scanf("%f", &principal);
  //%f means getting the inputted value 
//then stores it to principal variable (in order to do that, use &)
    printf("Enter the rate of interest (in percent): ");
    scanf("%f", &interestRate);
    //same here
    printf("Enter the time (in year): ");
    scanf("%d", &time);
    //and here
    
    //Perform the formula of interest 
   interest= principal * ((interestRate/100) * time);
   
   //display the result
    printf("The calculated interest is: %.f", interest);
    
    return 0;
} 