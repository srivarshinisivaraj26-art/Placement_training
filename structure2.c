#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    //getting input from the user
    struct Student s1;
    scanf("%d",&s1.id);
    getchar();
    scanf("%s",&s1.name);
    scanf("%f",&s1.cgpa);
    getchar();
    scanf("%c",&s1.grade);
    printf("%d %s %f %c",s1.id,s1.name,s1.cgpa,s1.grade);
}