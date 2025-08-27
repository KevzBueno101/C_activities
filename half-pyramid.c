#include<stdio.h>

int main()
{
    int n;
//user inut
    printf("Enter number: ");
    scanf("%i", &n);
    
//constraints 
    if(n <=1){
    n=1;
    }else if(n >=20){
    n=20;
    }
    
   int i=1;//line counter
    
    //outer loops
    do{
    int j=1;//star-pair counter
   
    //inner loops for star
    do{
    printf("*#");
    j++;
    }while (j<=i);
    
    printf("\n");
    i++;
    }while (i<=n);
    
            
    return 0;
}