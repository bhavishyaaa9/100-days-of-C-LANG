//Q15: Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.

/*
Sample Test Cases:
Input 1:
A
Output 1:
Uppercase alphabet

Input 2:
a
Output 2:
Lowercase alphabet

Input 3:
3
Output 3:
Digit

Input 4:
#
Output 4:
Special character

*/
#include<stdio.h>
int main()
{
    char a;
    printf("enter the character: ");
    scanf("%c",&a);
    if (a>='A' && a<='Z')
    {printf("upper case");}
    else if (a>='a'&& a<='z')
    {printf("lower case");}
    else if(a>='0' && a<='9')
    printf("digit");
    else
    printf("special character");
    return 0;
}