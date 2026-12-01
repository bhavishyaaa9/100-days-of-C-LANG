//Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, last = 0;

    gets(str);

    printf("%c.", str[0]);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            last = i + 1;
        }
    }

    for(i = 1; i < last; i++)
    {
        if(str[i] == ' ')
        {
            if(i + 1 != last)
                printf("%c.", str[i+1]);
        }
    }

    printf(" %s", &str[last]);

    return 0;
}