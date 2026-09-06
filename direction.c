#include<stdio.h>
int main()
{
    char dir;
    printf("Enter the direction we are facing  ");
    scanf("%c",&dir);
    switch (dir)
    {
        case 'n':
        case 'N':
            printf("We are facing north");
            break;
        case 's':
        case 'S':
            printf("We are facing south");
            break;
        case 'e':
        case 'E':
            printf("We are facing east");
            break;
        case 'w':
        case 'W':
            printf("We are facing west");
            break;
         default:
            printf("Invalid direction");

    }
    return 0;
}   