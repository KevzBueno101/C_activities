#include<stdio.h>

struct student{
    char name[10];
    int id;
    int grlevel;
    struct grade{
        int math;
        int science;
        int english;
    }subj;
}s1,s2;

int main()
{
    printf("Enter student name: ");
    scanf("%s", &s1.name);
    printf("Enter grade level: ");
    scanf("%d", &s1.grlevel);
    printf("Enter grade in math: ");
    scanf("%d", &s1.subj.math);
    
    
    printf("Student: %s\n", s1.name);
    printf("Grade level: %d\n", s1.grlevel);
    printf("Grade in Math: %d\n", s1.subj.math);
    return 0;
}