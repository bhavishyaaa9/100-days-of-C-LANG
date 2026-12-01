//Q60: Count positive, negative, and zero elements in an array.

/*
Sample Test Cases:
Input 1:
5
-1 0 1 2 -2
Output 1:
Positive=2, Negative=2, Zero=1

*/
#include <stdio.h>

int main()
{
    int n, a[100], i;
    int p = 0, neg = 0, z = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] > 0)
            p++;
        else if(a[i] < 0)
            neg++;
        else
            z++;
    }

    printf("Positive=%d, Negative=%d, Zero=%d", p, neg, z);

    return 0;
}