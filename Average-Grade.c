#include<stdio.h>

int grade;
int sum;
int ave;
int Total;


int main()
{

    printf("Enter Student1 grade: \n");
    scanf("%d", &grade);
    
     printf("Enter Student2 grade:\n");
     scanf("%d", &grade);
     
      printf("Enter Student3 grade:\n");
     scanf("%d", &grade);
     
     sum=grade+grade+grade;
     printf("The sum of student's grade is: %d \n\n",sum);
     
     ave=sum/3;
     printf("The average grade point is: %d \n\n",ave);
     
    
    
    return 0;
}