#include<stdio.h>

int grade1, grade2, grade3, sum;
float ave;


int main()
{
//Input Grade
    printf("Enter Student1 grade: \n");
    scanf("%d", &grade1);
  
  //condition kung pasado o bako
    if (grade1 >74){
    printf("(😊PASSED) \n");
    }
    else {
    printf("(😢FAILED)\n");
    }
  //
     printf("Enter Student2 grade:\n");
     scanf("%d", &grade2);
     
    if (grade2 >74){
    printf("(😊PASSED) \n");
    }
    else {
    printf("(😢FAILED)\n");
    }
     
      printf("Enter Student3 grade:\n");
     scanf("%d", &grade3);
     
    if (grade3 >74){
    printf("(😊PASSED)\n \n");
    }
    else {
    printf("(😢FAILED)\n\n");
    } 
     
     //computation of all grades
     sum=grade1+grade2+grade3;
     printf("The sum of student's grade is: %d \n\n",sum);
     
     //Average computation 
     ave=sum/3;
     printf("The average grade-point of the class is: %.1f \n\n",ave);
     
     //Condition wether High or Low Average
     if (ave >89){
     printf("The Average Grade-Point of the Class is High \n");
     }
     else {
     printf("The Average Grade-Point of the Class is Low \n");
     }
   
   //Condition sa Remarks
    if (ave >=90){
    printf("Remarks: Excellent👏\n");
    }
    if ( ave >=85) {
    printf("Remarks: Very Good🤞");
    }
    if ( ave >=75){
    printf("Remarks: Nice👍");
    }
    else {
    printf("Remarks: Kupal ka Kase👊 \n");
    }
}

    