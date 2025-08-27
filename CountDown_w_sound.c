#include<stdio.h>

int main()
{

    int num=10;
    
    while (num >= 1){
        printf("%d\n", num);
        num--;
         sleep (1);
        if (num == 3){
            printf("\a");
        }
         if (num == 2){
            printf("\a");
        }
         if (num == 1){
            printf("\a");
        }
       
    }
   
    return 0;
}