#include<stdio.h>
#include<stdbool.h>

int op,a,b,sum,prod, diff, qou;
bool reset=1;

int back(){
    printf("\n[1] Reset\n[2] Exit\n");
    scanf("%i",&reset);
    
    if (reset==1){
    return main();
    }else{
    return 0;}
}

int main(menu)
{
   printf("~~~~Choose an operator~~~~\n"); 
   printf("[1] +\n[2] -\n[3] * \n[4] ÷ \n\n");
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
   printf("\n");
    return back();
}