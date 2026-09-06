#include <stdio.h>
#include <stdlib.h>
int main() {
    int *p;
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int*) malloc(n * sizeof(int));

    for(int i = 0; i < n; i++) {
        p[i] = i + 1;
    }

    for(int i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }

    free(p);
    return 0;
}