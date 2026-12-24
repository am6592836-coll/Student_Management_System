#include<stdio.h>
#include<string.h>
#define MAX_STUDENTS 100
struct Student{
    int roll;
    char name[50];
    int age;
    char branch[20];
    float marks[3];
};
void addStudent(struct Student students[],int *x){
    if(*x>=MAX_STUDENTS){
        printf("Student storage is full!\n");
        return;
    }
    int index=*x;
    printf("Enter Roll no:");
    scanf("%d",&students[index].roll);

    printf("Enter Name:");
    scanf(" %49[^\n]",students[index].name);

    printf("Enter your age:");
    scanf("%d",&students[index].age);

    printf("Enter Branch:");
    scanf(" %19[^\n]",students[index].branch);

    for(int i=0;i<3;i++){
        printf("Enter marks of subject %d:",i+1);
        scanf("%f",&students[index].marks[i]);
    }
    (*x)++;
    printf("\nStudent added successfully!\n");
}
void displayStudents(struct Student students[],int x){
    if(x==0){
        printf("\nNo student records available\n");
        return;
    }
    printf("\n============= STUDENTS RECORDS =============\n");
    printf("%-8s %-20s %-6s %-12s %s\n","Roll","Name","Age","Branch","Marks");
    for(int i=0;i<x;i++){
        printf("%-8d %-20s %-6d %-12s",
                students[i].roll,
                students[i].name,
                students[i].age,
                students[i].branch);
    
    for(int j=0;j<3;j++){
        printf(" %.1f",students[i].marks[j]);
    }
    printf("\n");
}
    printf("\nTotal Students:%d\n",x);
    printf("============================================\n");
}
void searchStudents(struct Student students[],int y){
    if(y==0){
        printf("\nNo student records available\n");
        return;
    }
    int searchroll;
    int found=0;
    printf("\nEnter Roll no of to search:\n");
    scanf("%d",&searchroll);
    for(int i=0;i<y;i++){
        if(students[i].roll==searchroll){
            printf("\nStudent Found!!\n");
        
        printf("\nRoll no:%d\n",students[i].roll);
        printf("Name:%s\n",students[i].name);
        printf("Age:%d\n",students[i].age);
        printf("Branch:%s\n",students[i].branch);

        printf("Marks:");
        for(int j=0;j<3;j++){
            printf("%.2f ",students[i].marks[j]);
        }
        printf("\n");
        found=1;
        break;
    }
    }
    if(found==0){
        printf("\nStudent not found!!\n");
    }
}
int main(){
    int studentCount=0;
    struct Student students[MAX_STUDENTS];
    printf("=============================\n");
    printf(" STUDENT MANAGEMENT SYSTEM\n");
    printf("=============================\n");
    int choice;
    do{
        printf("\n1. ADD Student");
        printf("\n2. Display Students");
        printf("\n3. Search Students");
        printf("\n4. Exit");

        printf("\n\nEnter Choice:"); 
        scanf("%d",&choice);
    
    switch(choice){
        case 1:
            addStudent(students,&studentCount);
            break;
        case 2:
            displayStudents(students,studentCount);
            break;
        case 3:
            searchStudents(students,studentCount);
            break;
        case 4:
            printf("Exiting..\n");
            break;
        default:
            printf("Invalid choice\n");
        
    }
}while(choice!=4);
    return 0;
}