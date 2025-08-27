#include<stdio.h>

int main()
{
  int number;
  
  const char *words[] = {"Invalid",
  "One", "Two","Three","Four","Five","Six",
  "Seven","Eight","Nine","Ten"};
  
  printf("Enter a number between 1 to 10: ");
  scanf("%d", &number);
 
 //check if the num. is in the range 1-10 
  if (number >= 1 && number <= 20){
     printf("%s \n", words[number]);
  }
  else{
      printf("You entered an invalid number...");
  }
  
  
    return 0;
}