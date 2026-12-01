//Q95: Check if one string is a rotation of another.

/*
Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], temp[200];

    gets(a);
    gets(b);

    strcpy(temp, a);
    strcat(temp, a);

    if(strlen(a) == strlen(b) && strstr(temp, b) != NULL)
        printf("Rotation");
    else
        printf("Not rotation");

    return 0;
}