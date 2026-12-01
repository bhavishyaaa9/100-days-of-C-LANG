//Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

/*
Sample Test Cases:
Input 1:
nums1 = [2,7,11,15] nums2 = [4,8,10]
Output 1:
2 4 7 8 10 11 15

Input 2:
nums1 = [1,2,7] nums2 = [9,10,17]
Output 2:
1 2 7 9 10 17

Input 3:
nums1 = [-10,-2,7] nums2 = [-3, -1, 7]
Output 3:
-10 -3 -2 -1 7 7

*/
#include <stdio.h>

int main()
{
    int n, m, a[100], b[100], c[200];

    scanf("%d", &n);
    for(int i=0; i<n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &m);
    for(int i=0; i<m; i++)
        scanf("%d", &b[i]);

    int i=0, j=0, k=0;

    while(i<n && j<m)
    {
        if(a[i] < b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while(i<n)
        c[k++] = a[i++];

    while(j<m)
        c[k++] = b[j++];

    for(i=0; i<k; i++)
        printf("%d ", c[i]);

    return 0;
}