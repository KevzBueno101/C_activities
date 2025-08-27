#include<stdio.h>

int grade1, grade2, grade3, sum;
float ave;


int main()
{

    printf("Enter Student1 grade: \n");
    scanf("%d", &grade1);
    if (grade1 >74){
    printf("(PASSED) \n");
    }
    else {
    printf("(FAILED)\n");
    }
    
     printf("Enter Student2 grade:\n");
     scanf("%d", &grade2);
    if (grade2 >74){
    printf("(PASSED) \n");
    }
    else {
    printf("(FAILED)\n");
    }
     
      printf("Enter Student3 grade:\n");
     scanf("%d", &grade3);
    if (grade3 >74){
    printf("(PASSED) \n");
    }
    else {
    printf("(FAILED)\n");
    } 
     
     sum=grade1+grade2+grade3;
     printf("The sum of student's grade is: %d \n\n",sum);
     
     ave=sum/3;
     printf("The average grade-point of the class is: %.1f \n\n",ave);
     
     if (ave >89){
     printf("The Average Grade-Point of the Class is High \n");
     }
     else {
     printf("The Average Grade-Point of the Class is Low \n");
     }
   
    if (ave <85){
    printf("Remarks: NEED TO IMPROVE \n");
    }
    else {
    printf("Remarks: GOOD JOB \n");
    }
    return 0;
}

    