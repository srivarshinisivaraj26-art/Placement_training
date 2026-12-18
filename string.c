#include<stdio.h>
#include<string.h>
int main(){
    //strings dec1
    char name[20]="Jagan";
    char name1[]="Praveen";
    char name2[]={'G','o','k','u','l','\0'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string functions
    char programming[30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char c1[]="Hello";
    char c2[]="Hello";
    printf("%d\n",strcmp(c1,c2));
    char e[20]="Java Script";
    strrev(e);
    printf("%s\n",e);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2='A';
    ch=ch+32;
    printf("%c\n",ch2);
}