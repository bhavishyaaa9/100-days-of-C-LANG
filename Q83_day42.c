//Q83: Count vowels and consonants in a string.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
Vowels=2, Consonants=3

*/
#include <stdio.h>

int main()
{
    char str[100];
    int i, vowel = 0, consonant = 0;

    gets(str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' ||
           str[i]=='o' || str[i]=='u')
        {
            vowel++;
        }
        else
        {
            consonant++;
        }
    }

    printf("Vowels=%d, Consonants=%d", vowel, consonant);

    return 0;
}