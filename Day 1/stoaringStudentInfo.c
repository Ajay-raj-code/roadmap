#include<stdio.h>

struct Student{
    char name[100];
    int rollNo;
    float marks;
};

int main(){
    
    struct Student s1 = {"Raj", 101, 9.5f};
    
    printf("Name : %s\n", s1.name);
    printf("Name : %d\n", s1.rollNo);
    printf("Name : %f\n", s1.marks);
    return 0;
}