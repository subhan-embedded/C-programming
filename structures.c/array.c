#include <stdio.h>
struct emp {
    int id;
    char name[100];
    float salary;
    char email[100];
};

int main() {
    struct emp arr[10];   // Array of employees
    int n;
    printf("Enter number of employees (max 10): ");
    scanf("%d", &n);
    // Input using array
    for (int i = 0; i < n; i++) {
        printf("\nEnter Employee %d details:\n", i + 1);
        printf("ID: ");
        scanf("%d", &arr[i].id);
        printf("Name: ");
        scanf("%s", arr[i].name);
        printf("Salary: ");
        scanf("%f", &arr[i].salary);
        printf("Email: ");
        scanf("%s", arr[i].email);
    }
    // Output using array
    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %.2f %s\n", arr[i].id, arr[i].name, arr[i].salary, arr[i].email);
    }
    return 0;
}
