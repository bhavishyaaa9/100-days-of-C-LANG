//Q128: Read a text file and count how many vowels and consonants are in the file. Ignore digits and special characters.

/*
Sample Test Cases:
Input 1:
File: text.txt (Content: Welcome to C language)
Output 1:
Vowels: 8
Consonants: 10

*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int vowel=0, consonant=0;

    fp = fopen("text.txt", "r");

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch>='A' && ch<='Z')
            ch = ch + 32;

        if(ch>='a' && ch<='z')
        {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowel++;
            else
                consonant++;
        }
    }

    printf("Vowels: %d\n", vowel);
    printf("Consonants: %d", consonant);

    fclose(fp);

    return 0;
}