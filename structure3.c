#include<stdio.h>
struct Student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    //structure array
    struct Student s2[3];
    for(int i=0;i<3;i++){
        scanf("%d %s %f %c",&s2[i].id,&s2[i].name,&s2[i].cgpa,&s2[i].grade);
    }
    for(int i=0;i<3;i++){
        printf("%d %s %.2f %c\n",s2[i].id,s2[i].name,s2[i].cgpa,s2[i].grade);
    }
}