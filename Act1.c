#include<stdio.h>


int x;
int y;
int z;
int product;
int a;

int main()
{
//user's input
 printf("Enter 1st number:");
 scanf("%d", &x);
 printf("Enter 2nd number:");
 scanf("%d", &y);
 printf("Enter 3rd number:");
 scanf("%d", &z);
 
 //calculate product 
 product= x*y;
 printf("%d × %d = %d \n", x,y, product);
 
 //calculate a
 a= product + z;
 printf("%d + %d = %d \n", product, z, a);
 
 //condition if low, mid, high
 if (a <=29){
 printf("%d is low\n", a);
 }
 else if (a <=40){
 printf(" %d is mid\n", a);
 }
 else {
 printf("%d is high\n", a);
 }
 
 //condition if even or odd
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
