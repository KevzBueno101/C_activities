#include<stdio.h>

float weight;

int main()
{
;
 //input w.
 printf("Input Weight:"); 
 scanf("%f", &weight);
 
 if ( weight <=18)
 printf("You are Underweight");
 else if ( weight <=25)
 printf("You are Normal");
 else if ( weight >=35)
 printf("You are Overweight");
  
   
}