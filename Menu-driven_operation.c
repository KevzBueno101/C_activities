#include<stdio.h>

int op,a,b,sum,prod, diff, qou;
   
int main(menu)
{
   printf("~~~~Choose an operator~~~~\n"); 
   printf("[1] +\t[2] -\t[3] * \t[4] ÷ \n\n");
   scanf("%d",&op);
   printf("--------------------------\n");  
   printf("Enter a number:\t\t");
   scanf("%d",&a);
   printf("Enter another number:\t");
   scanf("%d", &b);
   printf("==========================\n");
   switch(op){
       case 1:
       sum=a+b;
       printf("Sum[+]: \t\t%d",sum);
       break;
       case 3:
       prod=a*b;
       printf("Product[*]: \t\t%d",prod);
       break;
       case 2:
       diff=a-b;
       printf("Difference[-]: \t\t%d", diff);
       break;
       case 4:
       qou=a/b;
       printf("Quotient[÷]: \t\t%d", qou);
       break;
       default:
       printf("\n××××Invalid input!××××");
       break;
   }
    return 0;
}