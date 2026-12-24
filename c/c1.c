#include<stdio.h>
#include<string.h>
struct Student{
    int roll;
    char name[50];
    int age;
    char branch[20];
    float marks[3];
};
int main(){
    int roll[100];
    char name[100][50];
    int age[100];
    float marks[100][3];

    struct Student s1;

    s1.roll=101;
    s1.age=18;

    strcpy(s1.name,"Rahul");
    strcpy(s1.branch,"Cse");

    s1.marks[0]=85;
    s1.marks[1]=90;
    s1.marks[2]=78;

    return 0;
}