#include<stdio.h>

int main()
{

    int num=10;
    
    while (num >= 1){
        printf("%d\n", num);
        num--;

        switch (num){
            case 3:
            printf("\a");
            break;
            case 2:
            printf("\a");
            break;
            case 1:
            printf("\a");
            default:
            printf("");
        }
        
                sleep (1);
    }
   
    return 0;
}