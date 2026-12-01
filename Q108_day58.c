#include<stdio.h>
int main()
{
    int n,num[100],ans[100];
    int i,j;
    printf("enter the size of array:");
    scanf("%d",&n);
    
    printf("enter the elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
    }
    for(i=0;i<n;i++)
    {
        ans[i]=1;
        for(j=0;j<n;j++)
        {
            if(i!=j)
           {
               ans[i]=ans[i]*num[j];
           }
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d",ans[i]);
        if(i<n-1)
        {
            printf(",");
        }
    }
    return 0;
}