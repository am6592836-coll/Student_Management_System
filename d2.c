#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 100
struct Student
{
    int roll;
    char name[50];
    int age;
    char branch[20];
    float marks[3];
};
void addStudent(struct Student students[], int *studentCount)
{
    if (*studentCount >= MAX_STUDENTS)
    {
        printf("Student storage is full!\n");
        return;
    }
    int index = *studentCount;
    printf("Enter Roll no:");
    scanf("%d", &students[index].roll);

    printf("Enter Name:");
    scanf(" %49[^\n]", students[index].name);

    printf("Enter your age:");
    scanf("%d", &students[index].age);

    printf("Enter Branch:");
    scanf(" %19[^\n]", students[index].branch);

    for (int i = 0; i < 3; i++)
    {
        printf("Enter marks of subject %d:", i + 1);
        scanf("%f", &students[index].marks[i]);
    }
    (*studentCount)++;
    printf("\nStudent added successfully!\n");
}
void displayStudents(struct Student students[], int studentCount)
{
    if (studentCount == 0)
    {
        printf("\nNo student records available\n");
        return;
    }
    printf("\n============= STUDENTS RECORDS =============\n");
    printf("%-8s %-20s %-6s %-12s %s\n", "Roll", "Name", "Age", "Branch", "Marks");
    for (int i = 0; i < studentCount; i++)
    {
        printf("%-8d %-20s %-6d %-12s",
               students[i].roll,
               students[i].name,
               students[i].age,
               students[i].branch);

        for (int j = 0; j < 3; j++)
        {
            printf(" %.1f", students[i].marks[j]);
        }
        printf("\n");
    }
    printf("\nTotal Students:%d\n", studentCount);
    printf("============================================\n");
}
void searchStudents(struct Student students[], int studentCount)
{
    if (studentCount == 0)
    {
        printf("\nNo student records available\n");
        return;
    }
    int searchroll;
    int found = 0;
    printf("\nEnter Roll no of to search:\n");
    scanf("%d", &searchroll);
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].roll == searchroll)
        {
            printf("\nStudent Found!!\n");

            printf("\nRoll no:%d\n", students[i].roll);
            printf("Name:%s\n", students[i].name);
            printf("Age:%d\n", students[i].age);
            printf("Branch:%s\n", students[i].branch);

            printf("Marks:");
            for (int j = 0; j < 3; j++)
            {
                printf("%.2f ", students[i].marks[j]);
            }
            printf("\n");
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("\nStudent not found!!\n");
    }
}
void update(struct Student students[], int studentCount)
{
    int searchroll;
    int found = 0;
    if (studentCount == 0)
    {
        printf("\nNo student records available\n");
        return;
    }
    printf("Enter roll no whose age you want to update:");
    scanf("%d", &searchroll);
    for (int i = 0; i < studentCount; i++)
    {
        if (searchroll == students[i].roll)
        {
            printf("\nStudent found!!\n");
            printf("Enter new age:");
            scanf("%d", &students[i].age);
            found = 1;
            break;
        }
    }
    if (found == 1)
    {
        printf("\nUpdate Successfull!!\n");
    }
    else
    {
        printf("\nStudent not Found\n");
    }
}
void delete(struct Student students[], int *studentCount)
{
    int studentroll;
    int k = *studentCount;
    int found = 0;
    printf("Enter roll no of student you want to delete:");
    scanf("%d", &studentroll);
    if (k == 0)
    {
        printf("\nNo student records found\n");
        return;
    }
    int j;
    for (j = 0; j < k; j++)
    {
        if (studentroll == students[j].roll)
        {
            printf("\nStudent Found!!\n");
            found = 1;
            break;
        }
    }
    if (found == 1)
    {
        for (int i = j; i < k - 1; i++)
        {
            students[i] = students[i + 1];
            // students[i].roll=students[i+1].roll;    // this can also be used
            // students[i].age=students[i+1].age;
            // strcpy(students[i].name,students[i+1].name);
            // strcpy(students[i].branch,students[i+1].branch);
            // for(int j=0;j<3;j++){
            //     students[i].marks[j]=students[i+1].marks[j];
            // }
        }
        printf("\nStudent record deleted successfully!!\n");
        (*studentCount)--;
    }
    else
    {
        printf("\nNo student records found\n");
    }
}
void CalculateResult(struct Student students[], int studentCount)
{
    int studentroll;
    float t = 0, p;
    if (studentCount == 0)
    {
        printf("\nNo student record found\n");
        return;
    }
    printf("Enter Roll no of student:");
    scanf("%d", &studentroll);
    const char *g;
    int found = 0;
    int i;
    for (i = 0; i < studentCount; i++)
    {
        if (studentroll == students[i].roll)
        {
            printf("\nStudent Found!!\n");
            found = 1;
            break;
        }
    }
    if (found == 1)
    {
        for (int j = 0; j < 3; j++)
        {
            t = t + students[i].marks[j];
        }
        printf("Total marks:%.2f", t);
        p = (t / 300) * 100;
        printf("Percentage:%.2f%%", p);

        if (p >= 90)
        {
            g = "A+";
        }
        else if (p >= 80)
        {
            g = "A";
        }
        else if (p >= 70)
        {
            g = "B";
        }
        else if (p >= 60)
        {
            g = "C";
        }
        else if (p >= 40)
        {
            g = "D";
        }
        else if (p < 40)
        {
            g = "F";
        }
        printf("\nGrade of Student :%s", g);
    }

    else
    {
        printf("\nStudent not Found!!\n");
    }
}
float total(struct Student students[], int studentnum)
{
    float t = 0;
    for (int j = 0; j < 3; j++)
    {
        t += students[studentnum].marks[j];
    }
    return t;
}
void sorting(float arr[],int studentCount,struct Student students[]){
    for(int i=0;i<studentCount-1;i++){
        float t;
        struct Student temps;
        for(int j=0;j<studentCount-i-1;j++){
            if(arr[j]<arr[j+1]){
                t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            
                temps=students[j];
                students[j]=students[j+1];
                students[j+1]=temps;
            }
            
        }
    }
}
void sort(struct Student students[], int studentCount)
{
    if (studentCount == 0)
    {
        printf("\nNo Student records Found\n");
        return;
    }
    float d[studentCount];
    for (int i = 0; i < studentCount; i++)
    {
    d[i] = total(students, i);
    }
    sorting(d,studentCount,students);
    displayStudents(students,studentCount);
}
int main()
{
    int studentCount = 0;
    struct Student students[MAX_STUDENTS];
    printf("=============================\n");
    printf(" STUDENT MANAGEMENT SYSTEM\n");
    printf("=============================\n");
    int choice;
    do
    {
        printf("\n1. ADD Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");
        printf("\n5. Update student's age");
        printf("\n6. Delete Student's record");
        printf("\n7. Calculate Result");
        printf("\n8. Ranking");

        printf("\n\nEnter Choice:");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addStudent(students, &studentCount);
            break;
        case 2:
            displayStudents(students, studentCount);
            break;
        case 3:
            searchStudents(students, studentCount);
            break;
        case 4:
            printf("Exiting..\n");
            break;
        case 5:
            update(students, studentCount);
            break;
        case 6:
            delete(students, &studentCount);
            break;
        case 7:
            CalculateResult(students, studentCount);
            break;
        case 8:
            sort(students,studentCount);
            break;
        default:
            printf("Invalid choice\n"); 
        }
    } while (choice != 4);
    return 0;
}