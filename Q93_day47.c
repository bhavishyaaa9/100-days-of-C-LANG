//Q93: Check if two strings are anagrams of each other.

/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int count[26] = {0};
    int i, flag = 1;

    gets(a);
    gets(b);

    if(strlen(a) != strlen(b))
    {
        printf("Not anagrams");
        return 0;
    }

    for(i = 0; a[i] != '\0'; i++)
    {
        count[a[i] - 'a']++;
        count[b[i] - 'a']--;
    }

    for(i = 0; i < 26; i++)
    {
        if(count[i] != 0)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Anagrams");
    else
        printf("Not anagrams");

    return 0;
}