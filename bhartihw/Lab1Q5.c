#include <stdio.h>
int main(void){
    struct Student{
        char name[20];
        int roll;
        float marks;
    };
    struct Student s;
    scanf("%s%d%f",&s.name,&s.roll,&s.marks);
    printf("\n Name: %s\n Roll: %d\n Marks: %f",s.name,s.roll,s.marks);
}