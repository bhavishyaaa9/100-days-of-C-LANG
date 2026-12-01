//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, j, start = 0, len;

    gets(str);

    len = strlen(str);

    for(i = 0; i <= len; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            for(j = i - 1; j >= start; j--)
            {
                printf("%c", str[j]);
            }

            if(str[i] == ' ')
                printf(" ");

            start = i + 1;
        }
    }

    return 0;
}