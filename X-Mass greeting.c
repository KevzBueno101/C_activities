#include <stdio.h>

int main() {
    int height=10;
    int i, j, space;
 
     for (int count=3; count>=0; count--){ 
        printf("%d \n\a", count);
     sleep (1);
     }
      printf("MERRY CHRISTMAS!🎉\n");

    
    for (i = 1; i <= height; i++) {
        
        for (space = 1; space <= height - i; space++) {
            printf(" ");
        }
        
        for (j = 1; j <= (2 * i - 1); j++) {
  
            printf("x");
        }
        printf("\n");
    }
    
    for (i = 1; i <= height - 1; i++) {
        printf(" ");
    }
    printf("||\n");

    return 0;
}