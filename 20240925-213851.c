#include<stdio.h>

float grade;
char subject;

int main()
{
     printf("Subject: CALCULUS\n");
     printf("Grade:");
     scanf("%f", &grade);
     
     if (grade >=90){
     printf("Remarks: NICE \n");
     }
     if (grade >=85){
     printf("Remarks: GOOD \n");
     }
     if (grade >=75){
     printf("Remarks: MUNTIK NA \n");
     }
     else {
          printf("Remarks: BAGSAKK, KUPAL KA KASE \n");
     }

}