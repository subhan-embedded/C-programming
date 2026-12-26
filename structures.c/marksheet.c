#include<stdio.h>
struct marksheet {
    char name[20];
    int Roll_no;
    int Three_subjects_marks[3];
    char branch[15];
};
int main()
{
    struct marksheet var;
    float percentage, CGPA;

    printf("Enter Student name : ");
    scanf(" %[^\n]", var.name);

    printf("Enter Student Roll no : ");
    scanf("%d",&var.Roll_no);

    printf("Enter Student Branch : ");
    scanf(" %s", var.branch);

    printf("Enter 3 Subjects Marks : ");
    int total = 0;
    for(int i = 0;i < 3;i++)
    {
        scanf("%d",&var.Three_subjects_marks[i]);
        total += var.Three_subjects_marks[i];
    }

    percentage = (total / 300.0) * 100;
    CGPA = percentage / 9.5; // common conversion of cgpa
    
    printf("\n--- Student Marksheet ---\n");
    printf("Name: %s\n", var.name);
    printf("Roll No: %d\n", var.Roll_no);
    printf("Branch: %s\n",var.branch);
    if(percentage >= 91)
    printf("Grade is 'A'\n");
    else if(percentage >= 81)
    printf("Grade is 'B'\n");
    else if(percentage >= 71)
    printf("Grade is 'C'\n");
    else if(percentage >= 61)
    printf("Grade is 'D'\n");
    else 
    printf("Student is Fail\n");
    printf("CGPA: %.2f\n", CGPA);
    


}