/*#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    ch = getchar();   // reads one character
    printf("You entered: %c\n", ch);
    return 0;
}*/
/*#include <stdio.h>

int main() {
    char ch = 'Z';
    putchar(ch);   // prints Z
    return 0;
}*/
#include <stdio.h>

int main() {
    char ch;
    char str[50];

    printf("Enter a character: ");
    ch = getchar();          // character input
    putchar(ch);             // character output

    printf("\nEnter a string: ");
    fgets(str, sizeof(str), stdin);   // string input
    puts(str);                        // string output

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);       // formatted input
    printf("You entered: %d\n", num); // formatted output

    return 0;
}q

