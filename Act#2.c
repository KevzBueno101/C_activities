#include<stdio.h>

int a,b,c,product,result;

int main()
{
    printf("Enter 1st Number:");
    scanf("%d", &a);
    printf("Enter 2nd Number:");
    scanf("%d", &b);
    printf("Enter 3rd Number:");
    scanf("%d", &c);
    
   product=a*b;
    printf("%d * %d =%d", a, b, product);
    
    if (product %2==0){
    printf(" (even)\n");
    result=product+c;
    printf("%d + %d = %d", product, c, result);
    }
    else {
    printf(" (odd)\n");
    result=product-c;
    printf("%d - %d = %d", product, c, result);
    }
    
    if (result<=20){
    printf(" (Low)");
    }
    else if (result >=20 && result <=50){
    printf(" (Mid)");
    }
     else if (result >=50){
    printf(" (High)");
    }
    
    
    
    
    return 0;
}