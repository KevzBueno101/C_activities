#include <stdio.h>
#include<string.h>
#include<ctype.h>

int main(){

char answer[10];

    printf("Are you a vegetarian? yes/no\n");
    scanf("%s", answer);
    
    for (int i=0; answer[i]; i++){
        answer[i]= tolower(answer[i]); 
    }
    if (strcmp (answer, "yes")==0){
        printf("Good choice!\n");
    } else if(strcmp (answer,"no")==0){
        printf("You can try it!\n");
    } else{
        printf("Invalid, Please answer yes or no.");
    }
    return 0;

}
