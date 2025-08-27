#include<stdio.h>

int x;
int y;
int z;
int product;
int a;

int main()
{
 printf("Enter 1st number:");
 scanf("%d", &x);
 printf("Enter 2nd number:");
 scanf("%d", &y);
 printf("Enter 3rd number:");
 scanf("%d", &z);
 
 product= x*y;
 
 printf("%d × %d = %d \n", x,y, product);
 
 a= product + z;
 printf("%d + %d = %d \n", product, z, a);
 
 if (a <=29){
 printf("%d is low\n", a);
 }
 else if (a <=40){
 printf(" %d is mid\n", a);
 }
 else {
 printf("%d is high\n", a);
 }
 
 
 if (product %2==0){
 printf("The product is even \n");
 }
 else{
 printf("The product is odd \n");
 }
 
 if (a %2==0){
 printf("The sum is even \n");
}
else{
printf("The sum is odd \n");
}

}
