#include<stdio.h>

int main()
{

int g1, g2, g3, g4, g5, g6, g7, g8;
int ave;
int sum;

printf("•••••Grade Management System•••••\n\n");

//input grades
    printf("\t  <Input Grade>\n \n");
    printf("Subjects:\tGrade:\n\n");
    printf("MATH \t\t ");
    scanf("%d", &g1);
    printf("FILIPINO \t ");
    scanf("%d", &g2);
     printf("ENGLISH \t ");
    scanf("%d", &g3);
     printf("SCIENCE \t ");
    scanf("%d", &g4);
    printf("AP \t\t ");
    scanf("%d", &g5);
    printf("CSS \t\t ");
    scanf("%d", &g6);
    printf("ESP \t\t ");
    scanf("%d", &g7);
    printf("TLE \t\t ");
    scanf("%d", &g8);
    
    printf("\n\n");
    
   printf("--------------Average Grade------------\n\n"); 
 //calculation   
  sum= g1+g2+g3+g4+g5+g6+g7+g8;
  ave= sum/8;
  //output
    
    printf("\t\t [ %d ]\n\n", ave);
    printf("-----------------Awards---------------\n\n");
//HONORS CONDITIONER
    if (ave >=98){
    printf("\t  🥇WITH HIGHEST HONOR\n");
    }
    else if(ave >=96){
    printf("🥈WITH HIGH HONOR\n");
    }
    else if (ave >=90){
    printf("🥉WITH HONOR\n");
    }
    else{
    printf("\n\n\n");
    }
    printf("\n");
    printf("----------------------------------------\n");

}