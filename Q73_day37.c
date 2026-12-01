//Q73: Find the sum of each row of a matrix and store it in an array.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15

*/
#include <stdio.h>

int main()
{
    int a[10][10];
    int r, c, i, j, sum;

    scanf("%d%d", &r, &c);

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Row sums
    for(i = 0; i < r; i++)
    {
        sum = 0;

        for(j = 0; j < c; j++)
        {
            sum = sum + a[i][j];
        }

        printf("Row %d sum = %d\n", i, sum);
    }

    // Column sums
    for(j = 0; j < c; j++)
    {
        sum = 0;

        for(i = 0; i < r; i++)
        {
            sum = sum + a[i][j];
        }

        printf("Column %d sum = %d\n", j, sum);
    }

    return 0;
}