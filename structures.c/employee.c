#include <stdio.h>
struct emp {
    int id;
    char name[100];
    float salary;
    char email[100];
};
void read(struct emp *sptr, int size) {
    for (int i = 0; i < size; i++) {
        printf("\nEnter Employee %d details:\n", i + 1);
        printf("ID: ");
        scanf("%d", &sptr[i].id);
        printf("Name: ");
        scanf("%s", sptr[i].name);
        printf("Salary: ");
        scanf("%f", &sptr[i].salary);
        printf("Email: ");
        scanf("%s", sptr[i].email);
    }
}
void print(struct emp *sptr, int size) {
    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < size; i++) {
        printf("%d %s %.2f %s\n", sptr[i].id, sptr[i].name, sptr[i].salary, sptr[i].email);
    }
}
int main() {
    struct emp arr[10];
    int n;
    printf("Enter number of employees (max 10): ");
    scanf("%d", &n);
    read(arr, n);
    print(arr, n);
    return 0;
}
