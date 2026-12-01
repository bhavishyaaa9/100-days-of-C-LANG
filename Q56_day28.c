#include <stdio.h>

int main()
{
    int n, i,a[10];

    printf("enter the size of array:");
	printf("enter elements in aaray:");
    scanf("%d", &n);

    // Read array elements
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Print array elements
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}